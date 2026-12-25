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

s32 setActiveObject(s32 *, s32, s32);     /* extern */
extern s32 tempoCurrentEvent;

/* Copies the pending value to +0x2C; if one was set, activates the tempo event and resets its state, otherwise stores newValue as pending and forwards the update through the handler table. */ /* Stores newValue on the tempo event; if a previous value was pending it activates the tempo event, otherwise forwards the update through the event's handler table. */ void func_80023AD4(void *evt, s32 newValue) {
    s32 temp_v0;
  s32 prevValue;
    void *handler;

    
    (*(s32 *)((s8 *)evt + 0x2C)) = ((*(s32 *)((s8 *)evt + 0x28)));
    prevValue = ((*(s32 *)((s8 *)evt + 0x28)));
    do { if (prevValue != 0) {
        setActiveObject(&tempoCurrentEvent, prevValue, 1);
        (*(s32 *)((s8 *)evt + 0x18)) = 1;
        (*(s32 *)((s8 *)evt + 0x28)) = 0;
        (*(s32 *)((s8 *)evt + 0x1C)) = 0;
        (*(s32 *)((s8 *)evt + 0x24)) = 0;
        (*(s16 *)((s8 *)evt + 0x20)) = 0x1A;
        return;
    } } while (0);
    do { handler = (*(void **)((s8 *)evt + 0x10)); } while (0);
    (*(s32 *)((s8 *)evt + 0x28)) = newValue;
    (*(s32 (**)(void *, s32))((s8 *)handler + 0x5C))(evt + (*(s16 *)((s8 *)handler + 0x58)), prevValue);
}

