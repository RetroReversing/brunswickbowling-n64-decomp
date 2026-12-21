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
/* When the object's +0x138 field is zero, clears the run of words starting at +0x44 (up to +0x74) until it reaches a zero word. */ void func_800379D0(void *arg0) {
    void *end;
    void *cursor;
    cursor = arg0;
    if (M2C_FIELD(cursor, s32 *, 0x138) == 0) {
        do { end = cursor + 0x30; } while (0);
        if (M2C_FIELD(cursor, s32 *, 0x44) != 0) {
loop_3:
            if ((s32) cursor < (s32) end) {
                M2C_FIELD(cursor, s32 *, 0x44) = 0;
                cursor += 4;
                if (M2C_FIELD(cursor, s32 *, 0x44) != 0) {
                    goto loop_3;
                }
            }
        }
    }
}

