#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 playerRecCount;
extern u8 playerRecs[];
extern u8 tempoEventTable[];
extern char D_800834E0[];
extern char D_80083534[];
extern char D_8008B038[];
typedef struct { s16 delta; s16 index; s32 (*fn)(void *); } VEnt;
typedef struct { u8 pad0[0x10]; VEnt *vt; u8 pad14[0x38]; s16 first; } Menu;
typedef struct { u8 pad0[0x1B9]; u8 num; u8 pad1[0xA]; } PlayerRec;
typedef struct { u8 pad[0x4C]; } Layout;
void setTempoEventLayout();

static inline s32 lastIndex(Menu *menu, s32 first) {
    return first + menu->vt[14].fn((s8 *) menu + menu->vt[14].delta);
}

/* Lays out the visible rows of a bowler select menu and highlights the rows whose pak player is already assigned. */
void func_8001DAD8(Menu *menu) {
    s32 row;
    s32 isAssigned;
    s32 slot;

    if (menu == (Menu *) D_800834E0 || menu == (Menu *) D_80083534) {
        for (row = menu->first; row < lastIndex(menu, menu->first); row++) {
            isAssigned = 0;
            slot = 0;
            while (1) {
                if (slot >= playerRecCount) break;
                if (((PlayerRec *) playerRecs)[slot].num - 1 == row) {
                    isAssigned = 1;
                    break;
                }
                slot++;
            }
            setTempoEventLayout(&((Layout *) tempoEventTable)[row - menu->first], isAssigned ? D_8008B038 : 0, 0x1F6, 0x9B, 0);
        }
    }
}
