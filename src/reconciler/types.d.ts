import React from 'react';
import { WindowClass } from '../wrapper/WindowClass';
import { Window, WindowParameters } from '../wrapper/Window';
import { Win95Ref } from './Win95';
import { Font, FontParameters } from '../wrapper/Font';

export type R95FiberElements = {
  window: {
    ref?: React.Ref<WindowInstance | null | undefined>;
    wndClass: string | WindowClass;
    children?: React.ReactNode;
  } & WindowParameters;
  font: {
    ref?: React.Ref<{ id: number } | null | undefined>;
  } & FontParameters;
};

export type RootInstance = { type: 'root'; state: any; root?: RootInstance } & Win95Ref;
export type TextInstance = { type: 'text'; text: string; root?: RootInstance };
export type WindowInstance = { type: 'window'; window: Window; root?: RootInstance; rootWindowInstance?: WindowInstance };
export type FontInstance = { type: 'font'; root?: RootInstance; font: Font };
export type InstanceType = RootInstance | WindowInstance | TextInstance | FontInstance;

export type AllPropsType = R95FiberElements[keyof R95FiberElements];

declare global {
  // eslint-disable-next-line @typescript-eslint/no-namespace
  namespace JSX {
    interface IntrinsicElements extends R95FiberElements {}
  }
}

export {};
