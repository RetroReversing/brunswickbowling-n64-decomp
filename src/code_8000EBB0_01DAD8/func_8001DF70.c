#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[23]; } S5C;
typedef struct { s32 w[113]; } S1C4;
typedef struct { s32 w[11]; } S2C;

extern s32 playerRecCount;
extern S1C4 playerRecs[];
extern s32 currentPlayer;
extern S5C playerNames[];
extern S2C D_8008AD48[];
extern S2C D_8008AE7C[];

/* Removes the player slot at firstSlot: shifts every later slot's name, record and two tables
   down one, drops the slot count, and resets the current player to the first. */
s32 func_8001DF70(s32 firstSlot) {
    s32 i;
    currentPlayer = 0;
    playerRecCount--;
    for (i = firstSlot; i < playerRecCount; i++) {
        playerNames[i] = *(playerNames + (i + 1));
        playerRecs[i] = *(playerRecs + (i + 1));
        D_8008AD48[i] = *(D_8008AD48 + (i + 1));
        D_8008AE7C[i] = *(D_8008AE7C + (i + 1));
    }
    return 1;
}

