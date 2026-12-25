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

s32 registerPlayer();
s32 packPlayerRecord();
s32 handleListMenuMessage();
s32 clearRecordHeader();
s32 releaseAndFlushSlot();
extern s32 playerRecCount;
extern char playerRecs[];
extern struct { s32 value; } currentPlayer;
extern char playerNames[];
extern char D_80089C70[];
extern char D_8008AD48[];
extern char D_8008CB50[];
extern u8 D_8008E9D0;
extern s32 D_80092788;

/* Handles slot messages 0x209-0x20B: updates the active slot's state, then forwards the message to handleListMenuMessage. */ void func_8002B078(s32 owner, u8 flags, s32 msgId, s32 msgData) {
char *__repair_addr;

    void *slot;
    void *slotVtable;

    if (msgId >= 0x209) {
        if (msgId >= 0x20B) {
            if (msgId == 0x20B) {
                if (owner == D_80089C70) {
                    playerRecCount -= 1;
                    currentPlayer.value -= 1;
                } else {
                    slot = (currentPlayer.value * 0x1C4) + playerRecs;
                    slotVtable = M2C_FIELD(slot, void **, 4);
                    M2C_FIELD(slotVtable, s32 (**)(void *, s32, void *), 0xC)(slot + M2C_FIELD(slotVtable, s16 *, 8), M2C_FIELD(slot, s32 *, 0), slot);
                    packPlayerRecord((currentPlayer.value * 0x5C) + playerNames, (currentPlayer.value * 0x1C4) + playerRecs, 1);
                }
                goto block_9;
            }
        } else {
u8 temp;
temp = (u8) D_8008E9D0;
__repair_addr = (char *)(((currentPlayer.value * 0x1C4) + playerRecs));

            M2C_FIELD(__repair_addr, u8 *, 0x1B8) = temp;
            packPlayerRecord((currentPlayer.value * 0x5C) + playerNames, (currentPlayer.value * 0x1C4) + playerRecs, 1);
            if (owner == D_80089C70) {
                clearRecordHeader((currentPlayer.value * 0x2C) + D_8008AD48);
                registerPlayer((currentPlayer.value * 0x1C4) + playerRecs);
            }
block_9:
            D_80092788 = 1;
            releaseAndFlushSlot(D_8008CB50);
        }
    }
    handleListMenuMessage(owner, flags & 0xFF, msgId, msgData);
}

