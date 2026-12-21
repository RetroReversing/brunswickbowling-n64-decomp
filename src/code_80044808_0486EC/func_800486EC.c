#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_80095CA8;
typedef struct { unsigned int w0; unsigned int w1; } CursorCommand;
extern CursorCommand *gfxDlCursor;

typedef struct { s32 f0; M2C_UNK * f4; } PtrRec_D_8009CC60;
/* Appends a G_DL command to the display list cursor that branches to the sub-list at D_80095CA8. */ void func_800486EC(void) {
    {
        CursorCommand *dlCursor = gfxDlCursor;
        CursorCommand *branchCmd = dlCursor++;
        branchCmd->w0 = 0x6000000;
        branchCmd->w1 = (unsigned int)(char *)&D_80095CA8;
        gfxDlCursor = dlCursor;
    }
}

