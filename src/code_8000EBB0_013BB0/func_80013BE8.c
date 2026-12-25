#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef s32 (*VFn)(void *);
typedef s32 (*VFn0)(void);

extern s32 tempoCurrentEvent;
extern char ballVoiceRequest[];
extern char D_8008EBD0[];
s32 startVoiceRequest(void *, s32);
s32 initPlayerNameRec(void *, void *);

/* Message handler for the tempo event object: for messages 0x20D, 0x20E and 0x215 it calls the matching method on its child object and plays a voice request; then runs the object's done callback if one is set. Returns nonzero when the message is not consumed. */ s32 func_80013BE8(void *arg0, s32 arg1, s32 arg2) {
    s32 handled;
    void **child;
    s32 result;
    VFn fn;
    VFn0 cb;

    handled = 1;
    if (tempoCurrentEvent == (s32)arg0) {
        if (arg2 == 0x20D) {
            child = *(void ***)((u8 *)arg0 + 0x34);
            fn = (VFn) * (s32 *)((u8 *)*child + 0x1C);
            fn((u8 *)child + *(s16 *)((u8 *)*child + 0x18));
            handled = 0;
        } else if (arg2 == 0x20E) {
            child = *(void ***)((u8 *)arg0 + 0x34);
            fn = (VFn) * (s32 *)((u8 *)*child + 0x24);
            fn((u8 *)child + *(s16 *)((u8 *)*child + 0x20));
            handled = 0;
        } else if (arg2 == 0x215) {
            child = *(void ***)((u8 *)arg0 + 0x34);
            fn = (VFn) * (s32 *)((u8 *)*child + 0xC);
            result = fn((u8 *)child + *(s16 *)((u8 *)*child + 0x8));
            if (result != 0) {
                initPlayerNameRec(D_8008EBD0, *(void **)((u8 *)arg0 + 0x34));
                handled = 0;
            }
        }
        if (handled == 0) {
            startVoiceRequest(ballVoiceRequest, 1);
            cb = (VFn0) * (s32 *)((u8 *)arg0 + 0x3C);
            if (cb != 0) {
                cb();
            }
        }
    }
    return handled;
}
