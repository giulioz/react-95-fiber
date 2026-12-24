import React, { useEffect, useRef } from 'react';
import { useWin95 } from '../reconciler/Win95';
import { WS_VISIBLE, WS_CHILD, SS_ICON, STM_SETICON } from '../emulator95/constants';
import { WindowInstance } from '../reconciler/types.d';

export function Icon({ iconId, iconFile = 'shell32.dll', x, y, w, h }: { iconId: number; iconFile?: string; x: number; y: number; w: number; h: number }) {
  const { rpcAdapterRef } = useWin95();
  const staticRef = useRef<WindowInstance>();

  useEffect(() => {
    async function load() {
      const staticHwnd = await staticRef.current?.window.waitForReady();
      return rpcAdapterRef.current?.runSync(async () => {
        const iconHandle = await rpcAdapterRef.current?.wrappers.shell32.ExtractIconA(0, iconFile, iconId);
        if (iconHandle && staticHwnd) {
          return rpcAdapterRef.current?.wrappers.user32.SendMessageA(staticHwnd, STM_SETICON, iconHandle, 0);
        }
      });
    }
    load();
  }, [iconFile, iconId, rpcAdapterRef]);

  return <window ref={staticRef} wndClass='Static' dwStyle={WS_VISIBLE | WS_CHILD | SS_ICON} X={x} Y={y} nWidth={w} nHeight={h} />;
}
