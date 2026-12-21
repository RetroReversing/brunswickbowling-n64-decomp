#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent; } OSViCommonRegs;
typedef struct { u32 origin, yScale, vStart, vBurst, vIntr; } OSViFieldRegs;
typedef struct { u8 type; OSViCommonRegs comRegs; OSViFieldRegs fldRegs[2]; } OSViMode;
extern OSViMode viModeConfig;
void osViSetMode(OSViMode *);
/* Sets the vertical scale of both VI fields in the shared mode config to 0x800 and applies the mode. */ void func_8004D60C(void) {
    OSViMode *viMode = &viModeConfig;
    viMode->fldRegs[0].yScale = 0x800;
    viMode->fldRegs[1].yScale = 0x800;
    osViSetMode(viMode);
}
