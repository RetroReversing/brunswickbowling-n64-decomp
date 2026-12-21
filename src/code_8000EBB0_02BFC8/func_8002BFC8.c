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

/* Returns a node's coordinate. A node with its fixed flag set (+9) reports its stored
 * value at +4. Otherwise the value is its parent's coordinate plus a per-kind offset
 * (kind at +0xD) that depends on the flag argument. */
s32 func_8002BFC8(void *node, s32 flag) {
    s32 coord;
    s32 value;
    s32 packed;
    u8 kind;
    u8 extra;
    void *parent;
    if (*(u8 *)((s8 *)node + 9)) {
        coord = *(u16 *)((s8 *)node + 4);
        packed = (s32)((u32)coord << 16);
        goto exit;
    }
    parent = *(void **)node;
    if (parent != 0) coord = func_8002BFC8(parent, flag);
    else coord = 0;
    kind = *(u8 *)((s8 *)node + 0xD);
    switch (kind) {
    case 0:
        value = (s16)coord;
        if (flag != 0) {
add30:
            value += 30;
        }
        break;
    case 1:
        extra = *(u8 *)((s8 *)node + 0xF);
        if (extra == 10) {
            value = (s16)coord;
            if (flag != 0) goto add30;
            value += 10;
        } else {
            s32 signed_base = (s16)coord;
            if (flag != 0) goto plus20;
            value = signed_base + *(u8 *)((s8 *)node + 0xF);
            goto done;
plus20:
            value = signed_base + 20;
        }
        break;
    case 2: {
        s16 adjusted;
        s32 first = *(u8 *)((s8 *)node + 0xF);
        s16 total = coord + first;
        adjusted = total;
        if (*(u8 *)((s8 *)node + 0x10) == 10) adjusted = total + 10;
        value = adjusted;
        if (flag != 0) value += 10;
        break;
    }
    default:
        goto shift;
    }
done:
    coord = value;
shift:
    packed = (s32)((u32)coord << 16);
exit:
    return packed >> 16;
}
