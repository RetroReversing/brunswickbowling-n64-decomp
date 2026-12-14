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

s32 func_8002BFC8(void *arg0, s32 arg1) {
    s32 base;
    s32 result;
    s32 shifted;
    u8 kind;
    u8 extra;
    void *parent;
    if (*(u8 *)((s8 *)arg0 + 9)) {
        base = *(u16 *)((s8 *)arg0 + 4);
        shifted = (s32)((u32)base << 16);
        goto exit;
    }
    parent = *(void **)arg0;
    if (parent != 0) base = func_8002BFC8(parent, arg1);
    else base = 0;
    kind = *(u8 *)((s8 *)arg0 + 0xD);
    switch (kind) {
    case 0:
        result = (s16)base;
        if (arg1 != 0) {
add30:
            result += 30;
        }
        break;
    case 1:
        extra = *(u8 *)((s8 *)arg0 + 0xF);
        if (extra == 10) {
            result = (s16)base;
            if (arg1 != 0) goto add30;
            result += 10;
        } else {
            s32 signed_base = (s16)base;
            if (arg1 != 0) goto plus20;
            result = signed_base + *(u8 *)((s8 *)arg0 + 0xF);
            goto done;
plus20:
            result = signed_base + 20;
        }
        break;
    case 2: {
        s16 adjusted;
        s32 first = *(u8 *)((s8 *)arg0 + 0xF);
        s16 total = base + first;
        adjusted = total;
        if (*(u8 *)((s8 *)arg0 + 0x10) == 10) adjusted = total + 10;
        result = adjusted;
        if (arg1 != 0) result += 10;
        break;
    }
    default:
        goto shift;
    }
done:
    base = result;
shift:
    shifted = (s32)((u32)base << 16);
exit:
    return shifted >> 16;
}

