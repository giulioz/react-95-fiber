import { RpcAdapter } from '../emulator95/RpcAdapter';

export abstract class Defer {
  private handle: number | null = null;
  private waiters: ((handle: number) => void)[] = [];
  public ready: boolean = false;

  public async getHandle(rpcAdapter: RpcAdapter, parent?: number) {
    if (this.handle === null) {
      const result = await this.create(rpcAdapter, parent);
      this.handle = result;
      this.ready = true;
      // To get out of possible runSync mutexes
      setTimeout(() => {
        this.waiters.forEach(h => h(result));
        this.waiters = [];
      }, 0);
      return this.handle;
    }
    return this.handle;
  }

  public async waitForReady() {
    if (this.ready && this.handle) return this.handle;
    const promise = new Promise<number>(res => this.waiters.push(res));
    return promise;
  }

  protected abstract create(rpcAdapter: RpcAdapter, parent?: number): Promise<number>;
}
