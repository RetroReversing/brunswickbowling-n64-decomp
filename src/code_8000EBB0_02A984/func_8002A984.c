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

M2C_UNK func_80016604(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800827A4;
extern u32 D_8008E9E0;

s32 func_8002A984(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x120) + M2C_FIELD(arg0, s32 *, 0x11C)) < (u32) D_8008E9E0) {
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        *M2C_FIELD(arg0, void ***, 4) = M2C_FIELD(arg0, void **, 0);
    }
    func_80016604(&D_800827A4);
    return M2C_FIELD(arg0, s32 *, 0x118) == 0;
}

