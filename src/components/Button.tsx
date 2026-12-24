import React, { useEffect, useRef, useState } from 'react';
import { WS_VISIBLE, WS_CHILD, WM_COMMAND, LOWORD } from '../emulator95/constants';
import { globalEventManager } from './Window';
import { WindowInstance } from '../reconciler/types.d';
import { useWin95 } from '../reconciler/Win95';
import { RpcAdapter } from '../emulator95/RpcAdapter';

export function Button({
  onClick,
  x,
  y,
  w,
  h,
  children,
}: {
  onClick?: () => void;
  x: number;
  y: number;
  w: number;
  h: number;
  children: string | JSX.Element | (string | JSX.Element)[];
}) {
  const { getUniqueId } = useWin95();
  const myMenuId = useState(() => getUniqueId())[0];
  const windowRef = useRef<WindowInstance>();

  useEffect(() => {
    function handleCommand(rpcAdapter: RpcAdapter, hwnd: number, message: number, wParam: number, hParam: number) {
      if (LOWORD(wParam) === myMenuId) {
        onClick?.();
      }
    }

    let unsub = () => {};
    async function subs() {
      if (windowRef.current) {
        const hwnd = await windowRef.current.rootWindowInstance?.window.waitForReady();
        if (hwnd) {
          unsub = globalEventManager.subscribe(hwnd, WM_COMMAND, handleCommand);
        }
      }
    }
    subs();
    return () => unsub();
  }, [onClick, myMenuId]);

  return (
    <window wndClass='Button' dwStyle={WS_VISIBLE | WS_CHILD} X={x} Y={y} nWidth={w} nHeight={h} ref={windowRef} hMenu={myMenuId}>
      {children}
    </window>
  );
}
