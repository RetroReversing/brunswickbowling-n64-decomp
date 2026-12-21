#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to osViBlack in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt(s32 a0);
void __osRestoreInt(s32 a0);
extern u16 *viActiveContext;

/* Turns the VI blank bit (0x20 in the VI control word at viActiveContext) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/**
 * VI blank toggle.
 */
void osViBlack(s32 blank)
{
    s32 savedInterruptState;
    u16 *viControl;

    savedInterruptState = __osDisableInt(blank);
    if (blank & 0xFF) {
        viControl = viActiveContext;
        *viControl = *viControl | 0x20;
    } else {
        viControl = viActiveContext;
        *viControl = *viControl & 0xFFDF;
    }
    __osRestoreInt(savedInterruptState);
}

