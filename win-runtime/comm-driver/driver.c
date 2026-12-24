#include "basedef.h"
#include "vmm.h"
#include "shell.h"
#include "vpicd.h"
#include "vwin32.h"

// typedef struct DIOCParams {
//   DWORD Internal1;  // ptr to client regs
//   DWORD VMHandle;   // VM handle
//   DWORD Internal2;  // DDB
//   DWORD dwIoControlCode;
//   DWORD lpvInBuffer;
//   DWORD cbInBuffer;
//   DWORD lpvOutBuffer;
//   DWORD cbOutBuffer;
//   DWORD lpcbBytesReturned;
//   DWORD lpoOverlapped;
//   DWORD hDevice;
//   DWORD tagProcess;
// } DIOCPARAMETERS;
typedef DIOCPARAMETERS* LPDIOC;

#define BSF_POSTMESSAGE 0x00000010
#define BSF_FORCEIFHUNG 0x00000020
#define WM_DEVICECHANGE 0x0219

const unsigned short COMM_PORT_IRQ = 5;

static HVM m_SysVmHandle;
static VID irqDesc = {0};
static DWORD irqHandle;

static PVOID callback = 0;
static PTCB appThread;

DWORD VXDINLINE Get_Cur_Thread_Handle_Fn() {
  DWORD hThread;
  VxDCall(Get_Cur_Thread_Handle);
  _asm mov [hThread], edi;
  return hThread;
}

void IntProc() {
  if (callback) {
    _asm push appThread;
    _asm push 0;
    _asm push callback;
    Touch_Register(eax);
    Touch_Register(ecx);
    Touch_Register(edx);
    VxDCall(_VWIN32_QueueUserApc);
    _asm add esp, 3 * 4;
  }

  VPICD_Phys_EOI(irqHandle);
}

BOOL _cdecl JSComm_DeviceInit() {
  m_SysVmHandle = Get_Sys_VM_Handle();

  irqDesc.VID_IRQ_Number = COMM_PORT_IRQ;
  irqDesc.VID_Hw_Int_Proc = IntProc;
  irqDesc.VID_Options = VPICD_OPT_SHARE_PMODE_ONLY;
  irqHandle = VPICD_Virtualize_IRQ(&irqDesc);
  VPICD_Phys_EOI(irqHandle);
  VPICD_Physically_Unmask(irqHandle);

  return 1;
}

DWORD _stdcall JSComm_DeviceIOControl(DWORD dwService, DWORD dwDDB,
                                      DWORD hDevice, LPDIOC lpDIOCParms) {
  DWORD dwRetVal = 0;

  if (lpDIOCParms->dwIoControlCode == 1) {
    appThread = Get_Cur_Thread_Handle_Fn();
    callback = lpDIOCParms->lpvInBuffer;
  }

  return (dwRetVal);
}
