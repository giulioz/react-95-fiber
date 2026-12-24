import React from 'react';
import { Button, Window, Label, Icon } from '../../src';

export function Intro({ openIconsViewer, openCalculator, openNotepad }: { openIconsViewer: () => void; openCalculator: () => void; openNotepad: () => void }) {
  return (
    <Window title='react-95-fiber' w={280} h={245}>
      <Icon iconId={39} x={10} y={10} w={32} h={32} />

      <Label x={10} y={55} w={250} h={25}>
        Welcome to react-95-fiber :)
        <font lfWeight={700} />
      </Label>

      <Label x={10} y={80} w={220} h={20}>
        Use the buttons below to open examples:
        <font />
      </Label>

      <Button onClick={openIconsViewer} x={10} y={110} w={120} h={25}>
        Available icons
        <font />
      </Button>

      <Button onClick={openCalculator} x={10} y={145} w={120} h={25}>
        Calculator
        <font />
      </Button>

      <Button onClick={openNotepad} x={10} y={180} w={120} h={25}>
        Notepad
        <font />
      </Button>
    </Window>
  );
}
