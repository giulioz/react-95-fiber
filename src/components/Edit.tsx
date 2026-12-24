import React, { useEffect, useRef, useState } from 'react';
import { useWin95 } from '../reconciler/Win95';
import { WS_VISIBLE, WS_CHILD, WS_EX_CLIENTEDGE, EN_CHANGE, WM_COMMAND, HIWORD, LOWORD } from '../emulator95/constants';
import { WindowInstance } from '../reconciler/types.d';
import { RpcAdapter } from '../emulator95/RpcAdapter';
import { globalEventManager } from './Window';

export function Edit({
  onChange,
  x,
  y,
  w,
  h,
  children,
  params = 0,
}: {
  onChange?: (value: string | undefined) => void;
  x: number;
  y: number;
  w: number;
  h: number;
  children?: string | JSX.Element;
  params?: number;
}) {
  const { getUniqueId } = useWin95();
  const myMenuId = useState(() => getUniqueId())[0];
  const editRef = useRef<WindowInstance>();

  // const handleEvent = useCallback(
  //   async (e: EventPayload, ref: Win95Ref) => {
  //     if (editRef.current && e.type === ResponseType.Res_WinProc && e.message === WM_COMMAND && HIWORD(e.wParam) === EN_CHANGE && onChange) {
  //       const value = await ref.api.getWindowText(editRef.current.hwnd);
  //       onChange(value);
  //     }
  //   },
  //   [onChange],
  // );

  useEffect(() => {
    async function handleCommand(rpcAdapter: RpcAdapter, hwnd: number, message: number, wParam: number, hParam: number) {
      if (onChange && editRef.current && LOWORD(wParam) === myMenuId && HIWORD(wParam) === EN_CHANGE) {
        const hwnd = await editRef.current.window.waitForReady();
        if (!hwnd) return;
        await new Promise(res => setTimeout(res, 1000));
        // TODO: Dynamic max length
        // console.log('GetWindowTextA', rpcAdapter.inCallback);
        const [result, value] = await rpcAdapter.wrappers.user32.GetWindowTextA(hwnd, null, 256);
        // console.log('End GetWindowTextA', rpcAdapter.inCallback, result, value);
        onChange(value);
      }
    }

    let unsub = () => {};
    async function subs() {
      if (editRef.current) {
        const hwnd = await editRef.current.rootWindowInstance?.window.waitForReady();
        if (hwnd) {
          unsub = globalEventManager.subscribe(hwnd, WM_COMMAND, handleCommand);
        }
      }
    }
    subs();
    return () => unsub();
  }, [onChange, myMenuId]);

  return (
    <window
      ref={editRef}
      wndClass='Edit'
      dwStyle={WS_VISIBLE | WS_CHILD | params}
      dwExStyle={WS_EX_CLIENTEDGE}
      X={x}
      Y={y}
      nWidth={w}
      nHeight={h}
      hMenu={myMenuId}
    >
      {children}
    </window>
  );
}
