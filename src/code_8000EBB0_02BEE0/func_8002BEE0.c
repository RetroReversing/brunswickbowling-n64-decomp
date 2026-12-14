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

void sprintfToBuffer(char *, const char *, ...);      /* extern */
extern M2C_UNK D_80076A20;
void func_8002BEE0(void *arg0) {
    s32 var_v0; s32 a; s32 b; u8 t; void *p; s32 c;
    t = M2C_FIELD(arg0, u8 *, 0xD);
    if ((t == 3) || ((t == 2) && ((M2C_FIELD(arg0, u8 *, 0xF) + M2C_FIELD(arg0, u8 *, 0x10)) < 0xA))) {
        a = M2C_FIELD(arg0, u8 *, 0xF);
        b = M2C_FIELD(arg0, u8 *, 0x10);
        p = M2C_FIELD(arg0, void **, 0);
        c = M2C_FIELD(arg0, u8 *, 0x11);
        if (p != NULL) var_v0 = M2C_FIELD(p, s16 *, 4) + a + b + c;
        else var_v0 = a + b + c;
        M2C_FIELD(arg0, s16 *, 4) = var_v0;
        sprintfToBuffer((char *)arg0 + 9, (const char *)&D_80076A20, (s16)var_v0);
    }
}

