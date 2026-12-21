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

s32 clearRosterEntry(s32 *);                   /* extern */
s8 randRange(s32);                          /* extern */
s32 setActiveListItem(void *, s32 *);           /* extern */
extern s32 playerNames;
extern u8 playerOrder[];
extern s32 rosterInitialized;
extern s32 rosterList;

/* On first use, names the 100 roster slots and sets their initial order and state; then links the entry into rosterList. */ void func_80030464(void *entry) {
    s32 *unusedPtr;
    s32 i;

    if (rosterInitialized == 0) {
        i = 0;
        for (; i < 100; i++) {
            { clearRosterEntry(((&playerNames) + i * 23)); }
            *(i + playerOrder) = i;
        }
        (*(s8 *)((s8 *)entry + 0x48)) = 0x64;
        (*(s32 *)((s8 *)entry + 0x44)) = 0;
        (*(s8 *)((s8 *)entry + 0x49)) = 1;
        (*(s8 *)((s8 *)entry + 0x4B)) = randRange(0x80);
    }
    { setActiveListItem(entry, &rosterList); }
}

