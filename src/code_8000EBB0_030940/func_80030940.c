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

void func_80030940(Obj *obj, s32 *count, u8 *out)
{
    u8 list[100];
    s32 start;
    s32 num;
    s32 i;
    s32 n;
    s32 j;
    s32 end;

    start = 0;
    num = 100;
    if (!isBlocked(obj)) {
        switch (obj->state) {
        case 4:
        case 5:
            start = obj->frame * 2 + 6;
            num = 100 - start;
            break;
        case 6:
            num = obj->frame * 2 + 1;
            start = 5;
            if (num < *count) {
                *count = num;
            }
            break;
        case 7:
        case 8:
        case 9:
            num = 1;
            start = 0xB - obj->state;
            *count = 1;
            break;
        }
    }
    n = 0;
    i = start;
    end = i + num;
    while (1) {
        s32 id;

        if (i >= end) {
            break;
        }
        id = playerOrder[i];
        if (playerNames[id].unk28 != 0 || i < start + *count) {
            list[n++] = id;
        }
        i++;
    }
    n--;
    j = *count - 1;
    while (1) {
        if (n < 0) {
            break;
        }
        if (j == n || playerNames[list[n]].unk28 != 0) {
            out[j--] = list[n];
        }
        n--;
    }
}

