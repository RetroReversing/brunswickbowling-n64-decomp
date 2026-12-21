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

extern s32 D_8009C530;

/* Copies four words from the shared table at D_8009C530 into obj starting at offset 0xC. */ void func_8003FEDC(void *obj) {
    char *src;
    s32 word;
    s32 i;
    void *dst;

    dst = obj;
    i = 0;
    src = &D_8009C530;
    do {
        word = *(s32 *)src;
        src += 4;
        i += 1;
        M2C_FIELD(dst, s32 *, 0xC) = word;
        dst += 4;
    } while (i < 4);
}

