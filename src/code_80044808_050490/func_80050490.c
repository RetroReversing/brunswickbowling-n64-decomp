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

M2C_UNK func_8005FC00(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8009D890;
extern M2C_UNK D_8009D8A8;
extern M2C_UNK D_8009D8C8;
extern M2C_UNK D_8009D9E0;

/* Starts the cart ROM manager (func_8005FC00, arg 0x96) and creates its one-slot message queue D_8009D890. */ /* Starts the cart ROM manager via func_8005FC00 (timeout 0x96) and creates the one-slot message queue D_8009D890 for it. */ void func_80050490(void) {
    func_8005FC00(0x96, &D_8009D8C8, &D_8009D9E0, 0x20);
    osCreateMesgQueue(&D_8009D890, &D_8009D8A8, 1);
}

