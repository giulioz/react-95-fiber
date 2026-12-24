#include "debug.h"

typedef int BOOL;
typedef void *HGLRC;
typedef void *HDC;
typedef char *LPCSTR;
typedef unsigned int UINT;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef float FLOAT;
typedef unsigned char BYTE;
typedef unsigned char* LPBYTE;
typedef int (*PROC)();

// __saveregs is needed on every function that this driver exports because
// the callers expect the DS and ES registers to be preserved.
#define DLLFUNC  __far __pascal __saveregs

typedef struct {
    short int           Rop2;
    short int           bkMode;
    unsigned long int   bkColor;
    unsigned long int   TextColor;
    short int           TBreakExtra;
    short int           BreakExtra;
    short int           BreakErr;
    short int           BreakRem;
    short int           BreakCount;
    short int           CharExtra;
    unsigned long int   LbkColor;
    unsigned long int   LTextColor;
    DWORD               ICMCXform;
    short               StretchBltMode;
    DWORD               eMiterLimit;
} DRAWMODE;

extern void *lpDriverPDevice;

BOOL DLLFUNC DIB_BitBlt(void* lpDestDev, WORD wDestX, WORD wDestY, void* lpSrcDev,
                        WORD wSrcX, WORD wSrcY, WORD wXext, WORD wYext, DWORD dwRop3,
                        void* lpPBrush, void* lpDrawMode);

void DLLFUNC DIB_MoveCursorExt(void* lpDevice, WORD absX, WORD absY);

BOOL DLLFUNC BitBlt(void* lpDestDev, WORD wDestX, WORD wDestY,
                   void* lpSrcDev, WORD wSrcX, WORD wSrcY, WORD wXext,
                   WORD wYext, DWORD dwRop3, void* lpPBrush,
                   void* lpDrawMode) {
  return DIB_BitBlt(lpDestDev, wDestX, wDestY, lpSrcDev, wSrcX, wSrcY, wXext, wYext, dwRop3, lpPBrush, lpDrawMode);
}

// void DLLFUNC MoveCursor(WORD absX, WORD absY) {
  // PRINTVAR(absX);
  // DIB_MoveCursorExt(lpDriverPDevice, absX, absY);
// }
