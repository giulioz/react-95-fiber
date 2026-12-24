export const DEBUG_PORT_IN = 0xe9;

export class DebugAdapter {
  buildingString = '';
  constructor(public cpu: any) {
    cpu.io.register_write(DEBUG_PORT_IN, this, (byte: number) => {
      if (byte === '\n'.charCodeAt(0)) {
        console.log('DEBUG:', this.buildingString);
        this.buildingString = '';
      } else {
        this.buildingString += String.fromCharCode(byte);
      }
    });
  }
}
