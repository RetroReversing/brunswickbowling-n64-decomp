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

M2C_UNK func_80021324(M2C_UNK *);                   /* extern */
M2C_UNK func_800218BC(M2C_UNK *);                   /* extern */
M2C_UNK func_8003F2F0(M2C_UNK *);                   /* extern */
M2C_UNK func_8003F6FC(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_800758CC;
extern M2C_UNK D_80083AF0;
extern M2C_UNK D_80083BA8;

void func_80020090(void) {
    func_8003F6FC(&D_80083AF0, &D_800758CC);
    func_80021324(&D_80083BA8);
    func_800218BC(&D_80083BA8);
    func_8003F2F0(&D_80083AF0);
}

