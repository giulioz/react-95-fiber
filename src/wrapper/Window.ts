import { GWL_EXSTYLE, GWL_STYLE, WM_SETFONT } from '../emulator95/constants';
import { RpcAdapter } from '../emulator95/RpcAdapter';
import { Defer } from './Defer';
import { Font } from './Font';
import { WindowClass } from './WindowClass';

export interface WindowParameters {
  dwExStyle?: number;
  lpWindowName?: string | number;
  dwStyle?: number;
  X?: number;
  Y?: number;
  nWidth?: number;
  nHeight?: number;
  hWndParent?: number;
  hMenu?: number;
  lpParam?: number;
}

export class Window extends Defer {
  private toAppend: Defer[] = [];

  constructor(public readonly windowClass: string | WindowClass, public params: WindowParameters) {
    super();
  }

  public async appendChild(rpcAdapter: RpcAdapter, child: Defer) {
    this.toAppend.push(child);
    if (this.ready) {
      return this.checkAppend(rpcAdapter, await this.getHandle(rpcAdapter));
    }
  }

  public async setWindowName(rpcAdapter: RpcAdapter, text: string | number) {
    this.params.lpWindowName = text;
    if (this.ready) {
      await rpcAdapter.wrappers.user32.SetWindowTextA(await this.getHandle(rpcAdapter), text);
    }
  }

  public async setFont(rpcAdapter: RpcAdapter, font: Font) {
    const hwnd = await this.waitForReady();
    const fontHandle = await font.getHandle(rpcAdapter);
    await rpcAdapter.wrappers.user32.SendMessageA(hwnd, WM_SETFONT, fontHandle, 1);
  }

  public async setParams(rpcAdapter: RpcAdapter, params: WindowParameters) {
    if (this.ready && params.dwExStyle !== this.params.dwExStyle) {
      await rpcAdapter.wrappers.user32.SetWindowLongA(await this.getHandle(rpcAdapter), GWL_EXSTYLE, params.dwExStyle ?? 0);
      this.params.dwExStyle = params.dwExStyle;
    }
    if (this.ready && params.dwStyle !== this.params.dwStyle) {
      await rpcAdapter.wrappers.user32.SetWindowLongA(await this.getHandle(rpcAdapter), GWL_STYLE, params.dwStyle ?? 0);
      this.params.dwStyle = params.dwStyle;
    }
    if (
      this.ready &&
      (params.X !== this.params.X || params.Y !== this.params.Y || params.nWidth !== this.params.nWidth || params.nHeight !== this.params.nHeight)
    ) {
      await rpcAdapter.wrappers.user32.SetWindowPos(
        await this.getHandle(rpcAdapter),
        0,
        params.X ?? 0,
        params.Y ?? 0,
        params.nWidth ?? 0,
        params.nHeight ?? 0,
        4,
      );
      this.params.X = params.X;
      this.params.Y = params.Y;
      this.params.nWidth = params.nWidth;
      this.params.nHeight = params.nHeight;
    }
    if (this.ready && params.hWndParent !== this.params.hWndParent) {
      await rpcAdapter.wrappers.user32.SetParent(await this.getHandle(rpcAdapter), params.hWndParent ?? 0);
      this.params.hWndParent = params.hWndParent;
    }
    if (this.ready && params.hMenu !== this.params.hMenu) {
      await rpcAdapter.wrappers.user32.SetMenu(await this.getHandle(rpcAdapter), params.hMenu ?? 0);
      this.params.hMenu = params.hMenu;
    }
    if (this.ready && params.lpWindowName !== this.params.lpWindowName) {
      await this.setWindowName(rpcAdapter, params.lpWindowName ?? '');
      this.params.lpWindowName = params.lpWindowName;
    }
  }

  protected async create(rpcAdapter: RpcAdapter, parent?: number) {
    console.log('create window!');

    // TODO: set sensible defaults
    const hwnd = await rpcAdapter.wrappers.user32.CreateWindowExA(
      this.params.dwExStyle ?? 0,
      typeof this.windowClass === 'string' ? this.windowClass : await this.windowClass.getHandle(rpcAdapter),
      this.params.lpWindowName ?? 0,
      this.params.dwStyle ?? 0,
      this.params.X ?? 0,
      this.params.Y ?? 0,
      this.params.nWidth ?? 0,
      this.params.nHeight ?? 0,
      this.params.hWndParent ?? parent ?? 0,
      this.params.hMenu ?? 0,
      rpcAdapter.bridgeHInstance,
      this.params.lpParam ?? 0,
    );

    console.log('create window end!');

    await this.checkAppend(rpcAdapter, hwnd);

    return hwnd;
  }

  private async checkAppend(rpcAdapter: RpcAdapter, myHwnd: number) {
    // We need to await each one sequentially or it will fail
    for (const child of this.toAppend) {
      const handle = await child.getHandle(rpcAdapter, myHwnd);
      if (child instanceof Font) {
        await rpcAdapter.wrappers.user32.SendMessageA(myHwnd, WM_SETFONT, handle, 1);
      }
    }
    this.toAppend = [];
  }
}
