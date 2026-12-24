import { RpcAdapter } from '../RpcAdapter';

export class Kernel32 {
  constructor(private rpcAdapter: RpcAdapter) {}

  async cacheAll() {
    await this.rpcAdapter.runSync(async () => {
      await this.rpcAdapter.cacheEntry('kernel32.dll', 'GetCurrentThreadId');
    });
  }

  async GetCurrentThreadId() {
    await this.rpcAdapter.beginCall();
    return this.rpcAdapter.callFull('kernel32.dll', 'GetCurrentThreadId', 0);
  }
}
