import { RpcAdapter } from '../RpcAdapter';

export class Shell32 {
  constructor(private rpcAdapter: RpcAdapter) {}

  async cacheAll() {
    await this.rpcAdapter.runSync(async () => {
      await this.rpcAdapter.cacheEntry('shell32.dll', 'ExtractIconA');
    });
  }

  async ExtractIconA(hInst: number, lpszExeFileName: string | number, nIconIndex: number) {
    await this.rpcAdapter.beginCall();
    this.rpcAdapter.addIntParam(nIconIndex);
    typeof lpszExeFileName === 'string' ? this.rpcAdapter.addStringParam(lpszExeFileName, 12) : this.rpcAdapter.addIntParam(lpszExeFileName);
    this.rpcAdapter.addIntParam(hInst);
    return this.rpcAdapter.callFull('shell32.dll', 'ExtractIconA', 12);
  }
}
