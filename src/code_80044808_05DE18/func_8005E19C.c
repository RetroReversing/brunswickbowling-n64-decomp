#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8003E490 in SUPER BOWLING (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800D0BDC in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* Partial candidate from function #90194314955 in project #21; rechecked locally. */
/* adapted from similar verified C in readSineMotionParams in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x20];
    f32 f20;
    u8 pad24[0xB6 - 0x24];
    u8 bB6;
    u8 padB7[0xD5 - 0xB7];
    u8 bD5;
    u8 padD6[0xDC - 0xD6];
    f32 fDC;
} Obj;

/* Reads the sine-motion script bytes for an actor: two flag/period bytes, then an offset stored negated and divided by 50. Stores the offset and omega = 2*pi/period on the actor and returns the script position after the bytes. */ /* Reads three script bytes for an actor's sine motion: a byte at +0xB6, a period byte at +0xD5 (omega = 2*pi/period goes to +0xDC), and an offset byte stored negated/50 at +0x20; returns the position after them. */ /* Reads four script bytes for an actor's sine motion: two bytes at +0xB6 and +0xD5, then the offset (negated, /50) at +0x20 and 2*pi/period at +0xDC; returns the position after them. */ u8 *func_8005E19C(Obj *actor, u8 *script) {
    f32 omega;
    f32 offset;

    actor->bB6 = *script++;
    actor->bD5 = *script++;
    omega = 6.2831852 / (f32)actor->bD5;
    offset = -(f32)*script++ / 50.0;
    actor->fDC = omega;
    actor->f20 = offset;
    return script;
}

