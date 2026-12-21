#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern unsigned char D_8008B3B8;
void *getSlotRecord();
extern char matchModeState[];

typedef struct { unsigned char head[0x14]; unsigned char field; } __repair_view14_u8;
/* Returns 1 if any of the 6 slot records (stride 0x94C from slots) holds the current match mode's (kind, id) pair or a cleared (0, 0) pair; otherwise 0. */ s32 func_80020658(s32 slots) {
    s32 slot;
    s32 clearedPair;
    s32 pairMatches;
    u8 kind;
    void *record;
    char *modeBase;
    s8 *modeSlot;

    slot = 0;
    modeBase = matchModeState;
for (;;)
{
    if (slot < 6) {
        record = getSlotRecord(slots, slot);
        pairMatches = 0;
        kind = (*(u8 *)((s8 *)record + 0));
        if ((((__repair_view14_u8 *)&matchModeState)->field) == kind) {
            modeSlot = (s8 *)(modeBase + 0x14);
            pairMatches = (*(u8 *)(modeSlot + 1)) == (*(u8 *)((s8 *)record + 1));
        }
        if (pairMatches == 0) {
            clearedPair = 0;
            if (kind == 0) {
                clearedPair = (*(u8 *)((s8 *)record + 1)) == 0;
            }
            if (clearedPair == 0) {
                slot += 1;
                continue;
            }
        }
    } else {
        return 0;
    }
return 1;
}
    return 1;
}

