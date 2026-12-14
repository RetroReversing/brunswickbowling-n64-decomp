#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } OSContPad;
typedef struct { u8 x; u8 y; u8 pad[2]; } Stick;
s32 osContStartReadData(void *mq);
void osContGetReadData(OSContPad *data);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
extern s32 D_8009CFE0;
extern u16 D_8009D5B0[];
extern OSContPad D_8009D5C0[];
extern u16 D_8009D5F8[];
extern Stick D_8009D870[];

void func_8004FA04(void) {
    s32 i;
    u16 prev;
    u16 cur;
    OSContPad *pad;

    osContStartReadData(&D_8009CFE0);
    osRecvMesg(&D_8009CFE0, 0, 1);
    osContGetReadData(D_8009D5C0);
    for (i = 0; i < 4; i++) {
        pad = &D_8009D5C0[i];
        prev = D_8009D5F8[i];
        if (pad->errnum & 8) {
            D_8009D870[i].x = 0;
            D_8009D870[i].y = 0;
            cur = prev;
        } else {
            if (pad->stick_x < -40) pad->button |= 0x200;
            if (pad->stick_x > 40) pad->button |= 0x100;
            if (pad->stick_y > 40) pad->button |= 0x800;
            if (pad->stick_y < -40) pad->button |= 0x400;
            cur = pad->button;
            D_8009D870[i].x = pad->stick_x;
            D_8009D870[i].y = pad->stick_y;
        }
        D_8009D5F8[i] = cur;
        prev = ~prev;
        D_8009D5B0[i] = prev & cur;
    }
}

