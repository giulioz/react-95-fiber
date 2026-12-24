import { translateVirtualToPhysical } from '../emulator95/utils';
import { RpcAdapter } from '../emulator95/RpcAdapter';
import { WNDCLASSEXA } from '../emulator95/wrappers/user32';
import { Defer } from './Defer';

export type WndProc = (rpcAdapter: RpcAdapter, hwnd: number, message: number, wParam: number, lParam: number) => Promise<number | null>;

export class WindowClass extends Defer {
  constructor(
    public readonly className: string,
    public params: Partial<Omit<WNDCLASSEXA, 'lpszClassName' | 'cbSize' | 'lpfnWndProc' | 'hInstance'>>,
    public readonly wndProc?: WndProc,
  ) {
    super();
  }

  protected async create(rpcAdapter: RpcAdapter) {
    const cpu = rpcAdapter.cpu;
    const handle = await rpcAdapter.wrappers.user32.RegisterClassExA({
      cbSize: 48,
      hInstance: rpcAdapter.bridgeHInstance,
      lpszClassName: this.className,
      lpfnWndProc: async () => {
        const paramsAddr = translateVirtualToPhysical(cpu.reg32[5], cpu) / 4 + 2;
        const hWnd = cpu.mem32s[paramsAddr];
        const Msg = cpu.mem32s[paramsAddr + 1];
        const wParam = cpu.mem32s[paramsAddr + 2];
        const lParam = cpu.mem32s[paramsAddr + 3];

        const customWndProcResult = await this.wndProc?.(rpcAdapter, hWnd, Msg, wParam, lParam);
        if (this.wndProc && customWndProcResult !== null) {
          return customWndProcResult;
        } else {
          const defResult = await rpcAdapter.wrappers.user32.DefWindowProcA(hWnd, Msg, wParam, lParam);
          cpu.mem32s[rpcAdapter.bufferPtr / 4 + 1] = defResult;
        }
      },
      style: this.params.style ?? 0,
      cbClsExtra: this.params.cbClsExtra ?? 0,
      cbWndExtra: this.params.cbWndExtra ?? 0,
      hIcon: this.params.hIcon ?? 0,
      hCursor: this.params.hCursor ?? 0,
      hbrBackground: this.params.hbrBackground ?? 5,
      lpszMenuName: this.params.lpszMenuName ?? 0,
      hIconSm: this.params.hIconSm ?? 0,
    });

    return handle;
  }
}
