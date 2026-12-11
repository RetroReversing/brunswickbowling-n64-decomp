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

s32 func_80036F08(s32 *, s32, s32 *, s32); /* extern */
s32 func_8003EABC();                            /* extern */
extern s32 D_80078EF8;
extern s32 D_8008BC50;

typedef struct { u8 pad[0x58]; struct { u8 b[0x4]; } r[1]; } func_8003EC54_view1;
void func_8003EC54(s32 *arg0, s32 arg1) {
  s32 temp;
  s32 *temp2;
    do { temp = *arg0; } while (0);
    if (temp != 3) {
        func_8003EABC(arg0, arg1);
    }
    temp2 = (s32 *) ((s32) arg0 + (arg1 * 4));
    func_80036F08(&D_8008BC50, M2C_FIELD(temp2, s32 *, 0x58), &D_80078EF8, 0);
}

