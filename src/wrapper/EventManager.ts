import { RpcAdapter } from '../emulator95/RpcAdapter';

interface EventSubscription {
  hwnd: number;
  message: number;
  handler: (rpcAdapter: RpcAdapter, hwnd: number, message: number, wParam: number, lParam: number) => Promise<void> | void;
}

export class EventManager {
  subscriptions: Map<number, EventSubscription[]> = new Map();

  async fire(rpcAdapter: RpcAdapter, hwnd: number, message: number, wParam: number, lParam: number) {
    const subs = this.subscriptions.get(hwnd) || [];
    for (const sub of subs) {
      if (sub.message === message) await sub.handler(rpcAdapter, hwnd, message, wParam, lParam);
    }
  }

  subscribe(hwnd: number, message: number, handler: EventSubscription['handler']) {
    const prev = this.subscriptions.get(hwnd) || [];
    const sub = { hwnd, message, handler };
    prev.push(sub);
    this.subscriptions.set(hwnd, prev);
    return () => prev.splice(prev.indexOf(sub), 1);
  }
}
