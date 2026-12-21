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

extern int setupPanelA;
extern unsigned char D_80089B19;
s32 toggleSlotBit();
s32 copyTileRun();
s32 startVoiceRequest();
extern s32 D_80089B34;
extern char sharedVoiceRequest[];
extern s32 blinkTimer;

typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_80029EE8_arg0;

/* Resets a slot menu: draws the menu's tile run, clears its timer field at 0x18, stamps the current blink time, clears the ten slot bits and starts the menu voice. */ void func_80029EE8(void *menu) {
    s32 slot;

    { copyTileRun(setupPanelA, 0, 5, 0, (s32) (*(unsigned char *)((s8 *)&setupPanelA + 0x5)), 4);
 slot = 0; }
    { (((Rec_func_80029EE8_arg0 *) menu)->m18) = 0; }
    D_80089B34 = blinkTimer;
    do {
        toggleSlotBit(menu, slot, 0);
        do { slot += 1; } while (0);
    } while (slot < 0xA);
    startVoiceRequest(sharedVoiceRequest, 0);
}

