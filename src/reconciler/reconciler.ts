import Reconciler from 'react-reconciler';
import { unstable_now as now } from 'scheduler';
import { Window } from '../wrapper/Window';
import { AllPropsType, FontInstance, InstanceType, R95FiberElements, RootInstance, TextInstance, WindowInstance } from './types.d';
import { globalCustomWndClass } from '../components/Window';
import { Font } from '../wrapper/Font';

function appendChild(parentInstance: InstanceType, child: InstanceType) {
  // console.log('appendChild', parentInstance, child);
  const rpcAdapter = parentInstance.root?.rpcAdapterRef.current;
  if (!rpcAdapter) throw new Error('No RpcAdapter');

  if (child.type === 'window') {
    if (parentInstance.type === 'window') {
      if (parentInstance.rootWindowInstance) {
        child.rootWindowInstance = parentInstance.rootWindowInstance;
      }
      parentInstance.window.appendChild(rpcAdapter, child.window);
    }
  } else if (child.type === 'text') {
    if (parentInstance.type === 'window') {
      const prevText = parentInstance.window.params.lpWindowName ?? '';
      parentInstance.window.setWindowName(rpcAdapter, prevText + child.text);
    }
  } else if (child.type === 'font') {
    if (parentInstance.type === 'window') {
      parentInstance.window.appendChild(rpcAdapter, child.font);
    }
  }
}

function removeChild(parentInstance: InstanceType, child: InstanceType) {
  // TODO
}

export const reconciler = Reconciler<
  keyof R95FiberElements,
  AllPropsType,
  RootInstance,
  InstanceType,
  TextInstance,
  any,
  any,
  InstanceType,
  any,
  any,
  any,
  any,
  any
>({
  getPublicInstance: i => i,
  getRootHostContext: () => ({}),
  getChildHostContext: () => ({}),
  prepareForCommit: () => null,
  resetAfterCommit: () => ({}),
  scheduleTimeout: setTimeout,
  cancelTimeout: clearTimeout,
  noTimeout: -1,
  now,
  isPrimaryRenderer: false,
  supportsMutation: true,
  supportsPersistence: false,
  supportsHydration: false,
  preparePortalMount: () => {},
  hideInstance: () => {},
  hideTextInstance: () => {},
  unhideInstance: () => {},
  unhideTextInstance: () => {},
  clearContainer: () => false,

  createInstance(type, props, rootContainer) {
    // console.log('createInstance', type, props, rootContainer);
    if (type === 'window') {
      const { wndClass, ...rest } = props as R95FiberElements[typeof type];
      const window = new Window(wndClass, rest);
      const instance: WindowInstance = { type, window, root: rootContainer.root };
      if (wndClass === globalCustomWndClass) {
        instance.rootWindowInstance = instance;
      }
      return instance;
    } else if (type === 'font') {
      const typedProps = props as R95FiberElements[typeof type];
      const font = new Font(typedProps);
      const instance: FontInstance = { type, font, root: rootContainer.root };
      return instance;
    } else {
      throw new Error('Unknown type: ' + type);
    }
  },

  createTextInstance(newText) {
    return { type: 'text' as const, text: newText };
  },

  // We can mutate objects once they're assembled into the scene graph here.
  // applyProps removes the need for this though
  finalizeInitialChildren(instance, type, props) {
    // console.log('finalizeInitialChildren', { instance, type, props });
    return false;
  },

  prepareUpdate: (instance, type, oldProps, newProps) => {
    // console.log('prepareUpdate', { instance, type, oldProps, newProps });
    return true;
  },

  shouldSetTextContent: (type, props) => {
    // console.log('shouldSetTextContent', { type, props });
    return false;
  },

  // -------------------
  //      Mutation
  //     (optional)
  // -------------------
  appendChild,
  appendChildToContainer: appendChild,
  appendInitialChild: appendChild,

  commitTextUpdate(instance, oldText, newText) {
    // console.log('commitTextUpdate', { instance, oldText, newText });
    instance.text = newText;
  },

  commitMount(p) {
    //console.log('commitMount', p);
  },

  commitUpdate(instance, diff, type, oldProps, newProps, fiber: Reconciler.Fiber) {
    // console.log('commitUpdate', { instance, diff, type, oldProps, newProps, fiber });
    const rpcAdapter = instance.root?.rpcAdapterRef.current;
    if (!rpcAdapter) throw new Error('No RpcAdapter');

    if (instance.type === 'window') {
      const typedNewProps = newProps as R95FiberElements[typeof instance.type];
      const typedOldProps = oldProps as R95FiberElements[typeof instance.type];
      let newText: string | null = null;
      if (typeof typedNewProps.children === 'string' && typedNewProps.children !== typedOldProps.children) {
        newText = typedNewProps.children;
      } else if (Array.isArray(typedNewProps.children)) {
        newText = typedNewProps.children.reduce((acc: string, child: any) => acc + (typeof child === 'string' ? child : ''), '');
      }

      const updateText = typedNewProps.lpWindowName ?? newText;
      updateText !== null && instance.window.setParams(rpcAdapter, { ...typedNewProps, lpWindowName: updateText });
    }
  },

  insertBefore: appendChild,
  insertInContainerBefore: appendChild,

  removeChild,
  removeChildFromContainer: removeChild,

  resetTextContent(p) {
    // console.log('resetTextContent', p);
  },
});

reconciler.injectIntoDevTools({
  bundleType: process.env.NODE_ENV === 'production' ? 0 : 1,
  rendererPackageName: 'react-95-fiber',
  version: '0.0.1',
});
