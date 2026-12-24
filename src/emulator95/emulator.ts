import { V86Starter } from 'v86';
import { DebugAdapter } from './DebugAdapter';
import { MouseAdapter } from './MouseAdapter';
import { RpcAdapter } from './RpcAdapter';
import { writeMemSet } from './utils';

export enum MouseCommandType {
  MouseCmd_Nothing = 0,
  MouseCmd_LeftDown = 1,
  MouseCmd_LeftUp = 2,
  MouseCmd_RightDown = 3,
  MouseCmd_RightUp = 4,
  MouseCmd_MiddleDown = 5,
  MouseCmd_MiddleUp = 6,
  MouseCmd_Wheel = 7,
}

export interface EmulatorState {
  v86Emulator: V86Starter;
  ready: boolean;
}

export type Binaries = {
  v86WASM?: ArrayBuffer;
  v86WASMFn?: any;
  seabios?: ArrayBuffer;
  seabiosUrl?: string;
  vgabios?: ArrayBuffer;
  vgabiosUrl?: string;
  osImg?: ArrayBuffer;
  osImgUrl?: string;
};

function wrapWasm(wasmAB: ArrayBuffer) {
  return async (param: any) => (await WebAssembly.instantiate(wasmAB, param)).instance.exports;
}

export type EmulatorAPI = ReturnType<typeof initEmulator>['api'];

export function initEmulator(screenContainer: HTMLDivElement, binaries: Binaries, onReady: () => void, options = { scale: 0.5, fromState: false }) {
  const v86Emulator = new V86Starter({
    screen_container: screenContainer,
    wasm_fn: binaries.v86WASM ? wrapWasm(binaries.v86WASM) : binaries.v86WASMFn,
    bios: binaries.seabios ? { buffer: binaries.seabios } : { url: binaries.seabiosUrl },
    vga_bios: binaries.vgabios ? { buffer: binaries.vgabios } : { url: binaries.vgabiosUrl },
    hda: binaries.osImg ? { buffer: binaries.osImg } : { url: binaries.osImgUrl },
    // initial_state: options.fromState && { url: './state.bin' },
    boot_order: 0x132,
    memory_size: 32 * 1024 * 1024,
    disable_floppy: true,
    disable_mouse: true,
    // disable_keyboard: true,
    autostart: options.fromState || true,
  });

  (window as any).emulator = v86Emulator;

  const rpcAdapterRef: { current: RpcAdapter | null } = { current: null };

  v86Emulator.add_listener('emulator-started', () => {
    rpcAdapterRef.current = new RpcAdapter(v86Emulator.v86.cpu, async () => {
      if (!emuState.ready) {
        onReady();
        emuState.ready = true;
      }
    });
    v86Emulator.v86.cpu.devices.rpcAdapter = rpcAdapterRef.current;
    v86Emulator.v86.cpu.devices.mouseAdapter = new MouseAdapter(v86Emulator.v86.cpu);
    v86Emulator.v86.cpu.devices.debugAdapter = new DebugAdapter(v86Emulator.v86.cpu);
  });

  const emuState: EmulatorState = {
    v86Emulator,
    ready: false,
  };

  function sendMousePos(x: number, y: number) {
    const cmd = x | (y << 16);
    const mouseAdapter = v86Emulator.v86.cpu.devices.mouseAdapter as MouseAdapter;
    mouseAdapter && mouseAdapter.sendDataMousePos(cmd);
  }
  function sendMouseEvt(command: MouseCommandType, param: number) {
    const cmd = command | (param << 8);
    const mouseAdapter = v86Emulator.v86.cpu.devices.mouseAdapter as MouseAdapter;
    mouseAdapter && mouseAdapter.sendDataMouseEvt(cmd);
  }

  const api = {
    getHDDownloadLink() {
      const blob = new Blob([(v86Emulator as any).disk_images.hda.buffer], { type: 'application/binary' });
      return URL.createObjectURL(blob);
    },

    setMousePos(x: number, y: number) {
      const bounds = screenContainer.getBoundingClientRect();
      sendMousePos(Math.round((x / bounds.width) * 0xffff), Math.round((y / bounds.height) * 0xffff));
    },

    sendMouseEvent(down: boolean, button: 0 | 2) {
      if (down) {
        if (button === 0) {
          sendMouseEvt(MouseCommandType.MouseCmd_LeftDown, 0);
        } else if (button === 2) {
          sendMouseEvt(MouseCommandType.MouseCmd_RightDown, 0);
        }
      } else {
        if (button === 0) {
          sendMouseEvt(MouseCommandType.MouseCmd_LeftUp, 0);
        } else if (button === 2) {
          sendMouseEvt(MouseCommandType.MouseCmd_RightUp, 0);
        }
      }
    },

    async setResolution(w: number, h: number) {
      if (!rpcAdapterRef.current || !rpcAdapterRef.current.bufferPtr) return;
      await rpcAdapterRef.current.runSync(async rpcAdapter => {
        const dmPtr = rpcAdapter.bufferPtrVrt + rpcAdapter.bufferParamsOffset + 32;
        const dmPtrPhy = rpcAdapter.bufferPtr + rpcAdapter.bufferParamsOffset + 32;
        writeMemSet(rpcAdapter.cpu, dmPtrPhy, 0, 0x94);
        rpcAdapter.cpu.mem32s[dmPtrPhy / 4 + 36 / 4] = 0x94; // dmSize
        await rpcAdapter.wrappers.user32.EnumDisplaySettingsA(0, -1, dmPtr);
        rpcAdapter.cpu.mem32s[dmPtrPhy / 4 + 108 / 4] = w; // dmPelsWidth
        rpcAdapter.cpu.mem32s[dmPtrPhy / 4 + 112 / 4] = h; // dmPelsHeight
        rpcAdapter.cpu.mem32s[dmPtrPhy / 4 + 40 / 4] = 0x180000; // dmFields
        await rpcAdapter.wrappers.user32.ChangeDisplaySettingsA(dmPtr, 0);
      });
    },
  };

  return { state: emuState, api, rpcAdapterRef };
}
