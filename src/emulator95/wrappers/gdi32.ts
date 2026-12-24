import { RpcAdapter } from '../RpcAdapter';

const LF_FACESIZE = 32;

export class Gdi32 {
  constructor(private rpcAdapter: RpcAdapter) {}

  async cacheAll() {
    await this.rpcAdapter.runSync(async () => {
      await this.rpcAdapter.cacheEntry('gdi32.dll', 'CreateFontIndirectA');
      await this.rpcAdapter.cacheEntry('gdi32.dll', 'DeleteObject');
    });
  }

  // gdi32.dll
  async CreateFontIndirectA(lplf: LOGFONTA | number) {
    await this.rpcAdapter.beginCall();
    if (typeof lplf === 'object') {
      const structData = [
        { byteSize: 4, value: lplf.lfHeight, signed: true },
        { byteSize: 4, value: lplf.lfWidth, signed: true },
        { byteSize: 4, value: lplf.lfEscapement, signed: true },
        { byteSize: 4, value: lplf.lfOrientation, signed: true },
        { byteSize: 4, value: lplf.lfWeight, signed: true },
        { byteSize: 1, value: lplf.lfItalic, signed: true },
        { byteSize: 1, value: lplf.lfUnderline, signed: true },
        { byteSize: 1, value: lplf.lfStrikeOut, signed: true },
        { byteSize: 1, value: lplf.lfCharSet, signed: true },
        { byteSize: 1, value: lplf.lfOutPrecision, signed: true },
        { byteSize: 1, value: lplf.lfClipPrecision, signed: true },
        { byteSize: 1, value: lplf.lfQuality, signed: true },
        { byteSize: 1, value: lplf.lfPitchAndFamily, signed: true },
        ...new Array(LF_FACESIZE).fill(0).map((_, i) => ({ byteSize: 1, value: lplf.lfFaceName[i]?.charCodeAt(0) ?? 0, signed: false })),
      ];
      this.rpcAdapter.addStructParamAdvanced(structData, 4);
    } else {
      this.rpcAdapter.addIntParam(lplf);
    }
    return this.rpcAdapter.callFull('gdi32.dll', 'CreateFontIndirectA', 4);
  }

  // gdi32.dll
  async DeleteObject() {
    // TODO
  }
}

export interface LOGFONTA {
  lfHeight: number;
  lfWidth: number;
  lfEscapement: number;
  lfOrientation: number;
  lfWeight: number;
  lfItalic: number; // BYTE
  lfUnderline: number; // BYTE
  lfStrikeOut: number; // BYTE
  lfCharSet: number; // BYTE
  lfOutPrecision: number; // BYTE
  lfClipPrecision: number; // BYTE
  lfQuality: number; // BYTE
  lfPitchAndFamily: number; // BYTE
  lfFaceName: string; // Array of chars, size LF_FACESIZE (32)
}
