#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 pos[4];
    s8 b[3];
    s8 pad;
    u16 c;
    u32 extra;
} Rec;

s32 func_80051240(void *, s32);
s32 func_800580A0(void *, s32, s32);

void func_80045050(void *arg0, s16 arg1, s16 arg2, u16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u32 arg9) {
    Rec rec;

    func_800580A0(&rec, 0, 0x14);
    rec.flags = 0x40000000;
    rec.pos[0] = arg1;
    rec.pos[1] = arg2;
    rec.c = arg3;
    rec.pos[2] = (s16) arg4;
    rec.pos[3] = (s16) arg5;
    rec.b[0] = (s8) arg6;
    rec.b[1] = (s8) arg7;
    rec.b[2] = (s8) arg8;
    switch (arg9) {
    case 1:
    case 2:
        break;
    case 0:
        rec.flags = 0;
        break;
    case 3:
        rec.flags |= 0x10000000;
        break;
    case 4:
        rec.flags |= 0x30000000;
        break;
    case 5:
        rec.flags |= 0x20000000;
        break;
    }
    if (rec.c != 0) {
        rec.flags |= 4;
    }
    func_80051240(&rec, *(s32 *)((s8 *)arg0 + 4));
}
