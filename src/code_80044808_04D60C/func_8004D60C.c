#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent; } OSViCommonRegs;
typedef struct { u32 origin, yScale, vStart, vBurst, vIntr; } OSViFieldRegs;
typedef struct { u8 type; OSViCommonRegs comRegs; OSViFieldRegs fldRegs[2]; } OSViMode;
extern OSViMode D_8009CBE8;
void osViSetMode(OSViMode *);
void func_8004D60C(void) {
    OSViMode *mode = &D_8009CBE8;
    mode->fldRegs[0].yScale = 0x800;
    mode->fldRegs[1].yScale = 0x800;
    osViSetMode(mode);
}
