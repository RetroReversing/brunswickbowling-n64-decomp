#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 getSlotLabel(int a, s8 *buf, s32 *p1, s32 *p2);
void copyString(s32 a, s32 b, s32 c);
void reloadAnimTable(char *a, s32 b);
extern s32 currentPlayer;
extern volatile u32 playerNameTable[];
extern s32 D_8008CBC0[];
extern s32 D_8008CBF0[];
extern s32 D_8008CC20[];
extern s32 D_8008CC3C[];
extern char D_800926E8[];

void func_80038924(s32 arg0, s32 arg1)
{
    s32 *tab1;
    s32 var_s0;
    s16 temp;
    s32 temp_a0;
    s8 sp10[8];
    s32 sp18;
    s32 sp1C;
    s32 *temp_s0;
    s32 temp_s0_2;

    var_s0 = 0;
    if (arg1 == 0) {
        return;
    }
    switch (arg1) {
    case 1:  var_s0 = 0; break;
    case 2:  var_s0 = 1; break;
    case 3:  var_s0 = 2; break;
    case 10: var_s0 = 3; break;
    case 8:  var_s0 = 4; break;
    case 12: var_s0 = 5; break;
    case 9:  var_s0 = 6; break;
    case 4:  var_s0 = 7; break;
    case 11: var_s0 = 8; break;
    case 5:  var_s0 = 9; break;
    case 6:  var_s0 = 10; break;
    case 7:  var_s0 = 11; break;
    }
    temp_a0 = *((u8 *)((char *)playerNameTable[currentPlayer]) + 0x19);
    temp = temp_a0;
    if (temp < 7) {
        tab1 = D_8008CC3C;
        temp_s0 = tab1 + var_s0;
        copyString(*temp_s0, D_8008CC20[temp], 2);
        reloadAnimTable(D_800926E8, *temp_s0);
    } else {
        getSlotLabel(temp_a0, sp10, &sp18, &sp1C);
        if (sp1C != 0) {
            temp_s0_2 = D_8008CBF0[var_s0];
        } else {
            temp_s0_2 = D_8008CBC0[var_s0];
        }
        sp10[0] = 0x76;
        copyString(temp_s0_2, (s32)sp10, 2);
        reloadAnimTable(D_800926E8, temp_s0_2);
    }
}


