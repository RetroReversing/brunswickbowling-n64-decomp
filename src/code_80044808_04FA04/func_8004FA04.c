#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } OSContPad;
typedef struct { u8 x; u8 y; u8 pad[2]; } Stick;
s32 osContStartReadData(void *mq);
void osContGetReadData(OSContPad *data);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
extern s32 siMesgQueue;
extern u16 pressedButtons[];
extern OSContPad contPads[];
extern u16 prevButtons[];
extern Stick contSticks[];

/* Reads the four controllers once per frame, maps the analog stick to d-pad bits, and stores buttons pressed this frame. */ void func_8004FA04(void) {
    s32 port;
    u16 prevBtn;
    u16 curBtn;
    OSContPad *pad;

    osContStartReadData(&siMesgQueue);
    osRecvMesg(&siMesgQueue, 0, 1);
    osContGetReadData(contPads);
    for (port = 0; port < 4; port++) {
        pad = &contPads[port];
        prevBtn = prevButtons[port];
        if (pad->errnum & 8) {
            contSticks[port].x = 0;
            contSticks[port].y = 0;
            curBtn = prevBtn;
        } else {
            if (pad->stick_x < -40) pad->button |= 0x200;
            if (pad->stick_x > 40) pad->button |= 0x100;
            if (pad->stick_y > 40) pad->button |= 0x800;
            if (pad->stick_y < -40) pad->button |= 0x400;
            curBtn = pad->button;
            contSticks[port].x = pad->stick_x;
            contSticks[port].y = pad->stick_y;
        }
        prevButtons[port] = curBtn;
        prevBtn = ~prevBtn;
        pressedButtons[port] = prevBtn & curBtn;
    }
}

