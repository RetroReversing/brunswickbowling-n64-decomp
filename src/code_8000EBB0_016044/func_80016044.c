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

M2C_UNK trimTextToWidth(s32, void *, u16, void *);    /* extern */

/* Copies up to 255 characters of name into the player's name buffer, then trims it to the player's name width. */ void func_80016044(void *player, u8 *name) {
    s32 len;
    u8 *src;
    u8 ch;

    src = name;
    len = 0;
    if (*src != 0) {
loop_1:
        if (len < 0xFF) {
            ch = *src;
            src += 1;
            M2C_FIELD((player + len), u8 *, 8) = ch;
            len += 1;
            if (*src != 0) {
                goto loop_1;
            }
        }
    }
    M2C_FIELD((player + len), s8 *, 8) = 0;
    trimTextToWidth(M2C_FIELD(player, s32 *, 4), player + 8, M2C_FIELD(player, u16 *, 0x108), player);
}

