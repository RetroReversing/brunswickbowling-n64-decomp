#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80013348();
s32 func_800235F0();
s32 func_80023634();
extern s32 D_80075064;
extern s32 D_80083400;
extern s32 D_80083588;
extern s32 *D_800835E4;
extern s32 D_800835E8;
extern s32 D_8008CEB0;
extern s32 D_8008D8EC;
extern s32 D_8008D9EC;

void func_8001D488(s32 arg0) {
    s32 *__base_D_80083588;
    s32 *var_a0;
    char *var_a1;
    s32 var_a2;

    func_80013348();
    func_800235F0(arg0);
    func_80023634(arg0, &D_80075064, &D_80083400, 3, 0, 0);
    var_a2 = 0;
    var_a0 = &D_8008D8EC;
    D_800835E8 = arg0;
    __base_D_80083588 = &D_80083588;
    D_800835E4 = __base_D_80083588;
    do {
        (*(s32 **)((s8 *)var_a0 + (var_a2 * 0x10 + 0xC))) = ((char *) (&D_8008D9EC) + var_a2 * 0x20);
        (*(s32 *)((s8 *)var_a0 + (var_a2 * 0x10))) = 5;
        (*(s32 *)((s8 *)var_a0 + (var_a2 * 0x10 + 4))) = 1;
        (*(s32 **)((s8 *)var_a0 + (var_a2 * 0x10 + 8))) = &D_8008CEB0;
        var_a2 += 1;
    } while (var_a2 < 0x10);
}

