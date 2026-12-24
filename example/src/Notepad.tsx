import React from 'react';
import { Edit, Window } from '../../src';

export function Notepad({ open, onClose }: { open: boolean; onClose?: () => void }) {
  return (
    <Window title='Notepad' w={280} h={220} open={open} onClose={onClose}>
      <Edit x={0} y={0} w={280} h={190} onChange={value => console.log(value)} />
    </Window>
  );
}
