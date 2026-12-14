#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef s32 (*VFn)(void *);
typedef s32 (*VFn0)(void);

extern s32 D_80082780;
extern char D_8008C864[];
extern char D_8008EBD0[];
s32 func_800375C0(void *, s32);
s32 func_800417A0(void *, void *);

s32 func_80013BE8(void *arg0, s32 arg1, s32 arg2) {
    s32 ret;
    void **obj;
    s32 r;
    VFn fn;
    VFn0 cb;

    ret = 1;
    if (D_80082780 == (s32)arg0) {
        if (arg2 == 0x20D) {
            obj = *(void ***)((u8 *)arg0 + 0x34);
            fn = (VFn) * (s32 *)((u8 *)*obj + 0x1C);
            fn((u8 *)obj + *(s16 *)((u8 *)*obj + 0x18));
            ret = 0;
        } else if (arg2 == 0x20E) {
            obj = *(void ***)((u8 *)arg0 + 0x34);
            fn = (VFn) * (s32 *)((u8 *)*obj + 0x24);
            fn((u8 *)obj + *(s16 *)((u8 *)*obj + 0x20));
            ret = 0;
        } else if (arg2 == 0x215) {
            obj = *(void ***)((u8 *)arg0 + 0x34);
            fn = (VFn) * (s32 *)((u8 *)*obj + 0xC);
            r = fn((u8 *)obj + *(s16 *)((u8 *)*obj + 0x8));
            if (r != 0) {
                func_800417A0(D_8008EBD0, *(void **)((u8 *)arg0 + 0x34));
                ret = 0;
            }
        }
        if (ret == 0) {
            func_800375C0(D_8008C864, 1);
            cb = (VFn0) * (s32 *)((u8 *)arg0 + 0x3C);
            if (cb != 0) {
                cb();
            }
        }
    }
    return ret;
}
