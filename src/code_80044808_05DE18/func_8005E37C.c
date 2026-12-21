#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8006818C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003649C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Counts down the timer of the top frame slot and pops it when it expires. If a slot is still active, copies its values into obj and returns its word; otherwise returns fallback. */ s32 func_8005E37C(void *obj, s32 fallback) {
    s32 result;
    u8 timer;
    u8 newTimer;
    s32 top;
    void *topSlot;
    void *shortSlot;
    void *slot;
    int temp;
    s32 temp2;

    result = fallback;
    top = (*(u8 *)((s8 *)obj + 0xDB)) - 1;
    topSlot = obj + top;
    timer = (*(u8 *)((s8 *)topSlot + 0x120));
    if ((timer & 0xFF) != 0xFF) {
        
        newTimer = (timer - 1);
        (*(u8 *)((s8 *)topSlot + 0x120)) = newTimer;
        if (!(newTimer & 0xFF)) {
            (*(u8 *)((s8 *)obj + 0xDB)) = top;
            top = -1U;
        }
    }
    temp2 = (s32) top;
    if (temp2 >= 0) {
        slot = (void *)((top * 4)); slot = (void *)((char *)slot + (s32)(obj));
        result = (*(s32 *)((s8 *)slot + 0xE0));
        (*(s32 *)((s8 *)obj + 0x38)) = (s32) (*(s32 *)((s8 *)slot + 0xF0));
        (*(s32 *)((s8 *)obj + 0x34)) = (s32) (*(s32 *)((s8 *)slot + 0x100));
        (*(u8 *)((s8 *)obj + 0xBC)) = (u8) (*(u8 *)((s8 *)(obj + top) + 0x124));
        (*(f32 *)((s8 *)obj + 0x70)) = (f32) (*(f32 *)((s8 *)slot + 0x128));
        shortSlot = (void *)((top * 2)); shortSlot = (void *)((char *)shortSlot + (s32)(obj));
        (*(u16 *)((s8 *)obj + 0xA2)) = (u16) (*(u16 *)((s8 *)shortSlot + 0x110));
        (*(u16 *)((s8 *)obj + 0xA4)) = (u16) (*(u16 *)((s8 *)shortSlot + 0x118));
        (*(f32 *)((s8 *)obj + 0x24)) = (f32) ((*(f32 *)((s8 *)obj + 0x70)) * (*(f32 *)((s8 *)obj + 0x6C)));
    }
    return result;
}

