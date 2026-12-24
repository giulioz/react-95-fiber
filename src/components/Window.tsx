import React, { useEffect, useRef } from 'react';
import { useWin95 } from '../reconciler/Win95';
import { CW_USEDEFAULT, WS_OVERLAPPEDWINDOW } from '../emulator95/constants';
import { WindowClass } from '../wrapper/WindowClass';
import { EventManager } from '../wrapper/EventManager';
import { WindowInstance } from '../reconciler/types.d';

// TODO: move in reconciler
export const globalEventManager = new EventManager();

// TODO: support multiple
export const globalCustomWndClass = new WindowClass('GlobalCustom', {}, async (rpcAdapter, hwnd, message, wParam, hParam) => {
  globalEventManager.fire(rpcAdapter, hwnd, message, wParam, hParam);
  return null;
});

export function Window({
  title,
  x,
  y,
  w,
  h,
  children,
  style,
  open,
  onClose,
}: React.PropsWithChildren<{
  title?: string;
  x?: number;
  y?: number;
  w: number;
  h: number;
  style?: number;
  open?: boolean;
  onClose?: () => void;
}>) {
  const windowRef = useRef<WindowInstance>();
  const { rpcAdapterRef } = useWin95();

  useEffect(() => {
    async function show() {
      if (!rpcAdapterRef.current) return;
      rpcAdapterRef.current.runSync(async rpcAdapter => {
        // This getHandle is actually what fires the window and children creation!
        const hwnd = await windowRef.current?.window.getHandle(rpcAdapter);
        if (hwnd) await rpcAdapter.wrappers.user32.ShowWindow(hwnd, open === false ? 0 : 1);
      });
    }
    show();
  }, [open, rpcAdapterRef]);

  // const handleEvent = useCallback(
  //   (e: EventPayload) => {
  //     if (e.type === ResponseType.Res_WinProc && e.message === WM_CLOSE && e.hwnd === windowRef.current?.hwnd && onClose) {
  //       onClose();
  //     }
  //   },
  //   [onClose],
  // );

  return (
    <window
      wndClass={globalCustomWndClass}
      ref={windowRef}
      nWidth={w}
      nHeight={h}
      lpWindowName={title || ''}
      dwStyle={style ?? WS_OVERLAPPEDWINDOW}
      X={x === undefined ? CW_USEDEFAULT : x}
      Y={y === undefined ? CW_USEDEFAULT : y}
    >
      {children}
    </window>
  );
}
