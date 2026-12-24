import React, {
  useRef,
  HTMLAttributes,
  useLayoutEffect,
  PropsWithChildren,
  createContext,
  ReactNode,
  useContext,
  forwardRef,
  useState,
  useCallback,
  useMemo,
} from 'react';
import useMeasure from 'react-use-measure';
import mergeRefs from 'react-merge-refs';
import debounce from 'lodash/debounce';
import { Binaries, EmulatorAPI, EmulatorState, initEmulator } from '../emulator95/emulator';
import { reconciler } from './reconciler';
import { RpcAdapter } from '../emulator95/RpcAdapter';
import { RootInstance } from './types.d';

export interface Win95Ref {
  state: EmulatorState | null;
  api: EmulatorAPI | null;
  rpcAdapterRef: { current: RpcAdapter | null };
  getUniqueId(): number;
}

const context = createContext<Win95Ref | null>(null);
const roots = new Map<HTMLDivElement, { root: any; rootInstance: RootInstance }>();

export function useWin95() {
  const value = useContext(context);
  if (!value) {
    throw new Error('No context available!');
  }
  return value;
}

interface Win95Props {
  onReady?: () => void;
  binaries: Binaries;
}

let currentId = 3;

export function render(element: ReactNode, rootDiv: HTMLDivElement, w95Props: Omit<Win95Props, 'binaries'>, binaries: Binaries) {
  const store = roots.get(rootDiv);
  let root = store?.root;

  // We need this ugly pattern to create a circular reference
  const rootInstance =
    store?.rootInstance ||
    ({
      state: null,
      api: null,
      rpcAdapterRef: { current: null },
      type: 'root',
      getUniqueId() {
        return currentId++;
      },
    } as RootInstance);
  rootInstance.root = rootInstance;

  if (!root) {
    const emuReturn = initEmulator(rootDiv, binaries, () => {
      w95Props.onReady?.();
      reconciler.updateContainer(<context.Provider value={rootInstance}>{element}</context.Provider>, root, null, () => undefined);
    });
    Object.assign(rootInstance, emuReturn);

    root = reconciler.createContainer(rootInstance, 1, false, null);
  }

  roots.set(rootDiv, { root, rootInstance });

  if (rootInstance.state?.ready) {
    reconciler.updateContainer(<context.Provider value={rootInstance}>{element}</context.Provider>, root, null, () => undefined);
  }

  return rootInstance;
}

export function unmountComponentAtNode(rootDiv: HTMLDivElement) {
  const store = roots.get(rootDiv);
  if (!store) return;

  const { root, rootInstance } = store;

  rootInstance.state.v86Emulator.stop();
  rootInstance.state.v86Emulator.destroy();

  reconciler.updateContainer(null, root, null, () => {
    roots.delete(rootDiv);
  });
}

export const Win95 = forwardRef<Win95Ref, PropsWithChildren<HTMLAttributes<HTMLDivElement> & Win95Props>>(function Win95(
  { children, style, onReady, binaries, ...rest },
  ref,
) {
  const emulatorDivRef = useRef<HTMLDivElement>(null);
  const emulatorRef = useRef<Win95Ref | null>(null);
  const [measureRef, bounds] = useMeasure();
  const [ready, setReady] = useState(false);

  useLayoutEffect(() => {
    emulatorRef.current = render(
      children,
      emulatorDivRef.current!,
      {
        onReady: () => {
          setReady(true);
          onReady?.();
        },
      },
      binaries,
    );

    // Pass instance up via ref
    if (typeof ref === 'function') ref(emulatorRef.current);
    else if (ref) ref.current = emulatorRef.current;
  }, [children, onReady, binaries, ref]);

  // Update resolution on resize
  const debouncedUpdateRes = useMemo(() => debounce((width: number, height: number) => emulatorRef.current?.api?.setResolution(width, height), 300), []);
  useLayoutEffect(() => {
    if (ready) {
      debouncedUpdateRes(bounds.width, bounds.height);
    }
  }, [bounds, ready, debouncedUpdateRes]);

  // Cleanup subrenderer on unmount
  useLayoutEffect(() => {
    const container = emulatorDivRef.current!;
    return () => unmountComponentAtNode(container);
  }, []);

  // Mouse events
  const handleMouseMove = useCallback(function handleMouseMove(e: React.MouseEvent) {
    if (!emulatorRef.current || !emulatorRef.current.api) return;
    const rect = emulatorDivRef.current?.getBoundingClientRect();
    if (rect) {
      emulatorRef.current.api.setMousePos(e.clientX - rect.x, e.clientY - rect.y);
    }
  }, []);
  const handleMouseDown = useCallback(function handleMouseDown(e: React.MouseEvent) {
    if (!emulatorRef.current || !emulatorRef.current.api) return;
    emulatorRef.current.api.sendMouseEvent(true, e.button as 0 | 2);
  }, []);
  const handleMouseUp = useCallback(function handleMouseUp(e: React.MouseEvent) {
    if (!emulatorRef.current || !emulatorRef.current.api) return;
    emulatorRef.current.api.sendMouseEvent(false, e.button as 0 | 2);
  }, []);

  return (
    <div
      ref={mergeRefs([emulatorDivRef, measureRef])}
      onContextMenu={e => e.preventDefault()}
      onMouseMove={handleMouseMove}
      onMouseDown={handleMouseDown}
      onMouseUp={handleMouseUp}
      {...rest}
    >
      <div
        style={{
          whiteSpace: 'pre',
          font: '14px monospace',
          lineHeight: '14px',
          ...(style || {}),
        }}
      />
      <canvas style={{ display: 'none' }} />
    </div>
  );
});
