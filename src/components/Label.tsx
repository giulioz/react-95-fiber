import React from 'react';
import { WS_VISIBLE, WS_CHILD } from '../emulator95/constants';

export function Label({ x, y, w, h, children }: { x: number; y: number; w: number; h: number; children: string | JSX.Element | (string | JSX.Element)[] }) {
  return (
    <window wndClass='Static' dwStyle={WS_VISIBLE | WS_CHILD} X={x} Y={y} nWidth={w} nHeight={h}>
      {children}
    </window>
  );
}
