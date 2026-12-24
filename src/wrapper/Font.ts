import { LOGFONTA } from '../emulator95/wrappers/gdi32';
import { RpcAdapter } from '../emulator95/RpcAdapter';
import { Defer } from './Defer';

export type FontParameters = Partial<LOGFONTA>;

export class Font extends Defer {
  constructor(public params: FontParameters) {
    super();
  }

  public async setParams(rpcAdapter: RpcAdapter, params: FontParameters) {
    // TODO
  }

  protected async create(rpcAdapter: RpcAdapter) {
    return rpcAdapter.wrappers.gdi32.CreateFontIndirectA({
      lfHeight: this.params.lfHeight ?? -11,
      lfWidth: this.params.lfWidth ?? 0,
      lfEscapement: this.params.lfEscapement ?? 0,
      lfOrientation: this.params.lfOrientation ?? 0,
      lfWeight: this.params.lfWeight ?? 400,
      lfItalic: this.params.lfItalic ?? 0,
      lfUnderline: this.params.lfUnderline ?? 0,
      lfStrikeOut: this.params.lfStrikeOut ?? 0,
      lfCharSet: this.params.lfCharSet ?? 0,
      lfOutPrecision: this.params.lfOutPrecision ?? 0,
      lfClipPrecision: this.params.lfClipPrecision ?? 0,
      lfQuality: this.params.lfQuality ?? 0,
      lfPitchAndFamily: this.params.lfPitchAndFamily ?? 0,
      lfFaceName: this.params.lfFaceName ?? 'MS Sans Serif',
    });
  }
}
