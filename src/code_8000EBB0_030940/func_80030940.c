#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    s32 state;
    u8 pad48[0x30];
    s32 frame;
} Obj;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[0x30];
} PlayerRec;

s32 isPlayerIdFree(Obj *obj);
extern PlayerRec playerNames[];
extern u8 playerOrder[];

static __inline__ s32 isBlocked(Obj *obj)
{
    return obj->state == 9 && isPlayerIdFree(obj) != 0;
}

/* Fills out[] with the player ids that take part in the current turn, based on the game state and frame, and trims count to the number of slots filled. */ void func_80030940(Obj *obj, s32 *count, u8 *out)
{
    u8 list[100];
    s32 startIdx;
    s32 rangeLen;
    s32 scanIdx;
    s32 listLen;
    s32 outIdx;
    s32 end;

    startIdx = 0;
    rangeLen = 100;
    if (!isBlocked(obj)) {
        switch (obj->state) {
        case 4:
        case 5:
            startIdx = obj->frame * 2 + 6;
            rangeLen = 100 - startIdx;
            break;
        case 6:
            rangeLen = obj->frame * 2 + 1;
            startIdx = 5;
            if (rangeLen < *count) {
                *count = rangeLen;
            }
            break;
        case 7:
        case 8:
        case 9:
            rangeLen = 1;
            startIdx = 0xB - obj->state;
            *count = 1;
            break;
        }
    }
    listLen = 0;
    scanIdx = startIdx;
    end = scanIdx + rangeLen;
    while (1) {
        s32 playerId;

        if (scanIdx >= end) {
            break;
        }
        playerId = playerOrder[scanIdx];
        if (playerNames[playerId].unk28 != 0 || scanIdx < startIdx + *count) {
            list[listLen++] = playerId;
        }
        scanIdx++;
    }
    listLen--;
    outIdx = *count - 1;
    while (1) {
        if (listLen < 0) {
            break;
        }
        if (outIdx == listLen || playerNames[list[listLen]].unk28 != 0) {
            out[outIdx--] = list[listLen];
        }
        listLen--;
    }
}

