#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x19];
    u8 f19;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 f1D;
    u8 f1E;
    u8 f1F;
    u8 f20;
    u8 f21;
    u8 pad22[2];
    s32 f24;
} PlayerRec;

extern char D_80079A6C[];
extern PlayerRec *playerNameTable[];
extern s32 currentPlayer;
extern s32 oilPatternIndex;
extern u8 *D_8008F3DC[];
extern s32 D_8008F494[];
extern u8 D_8009C620[];

s32 sprintfToBuffer(char *dst, const char *fmt, ...);
char *strcpy(char *dst, const char *src);
s32 stringLength();
s32 strncmp(u8 *str1, u8 *str2, u32 n);

u8 *func_800468F4(u8 *arg0, u8 *arg1, s32 *arg2, s32 *arg3) {
    u8 *s1 = D_8009C620;
    u8 *s2 = arg1;
    s32 i;
    s32 n;

    *arg2 = 0;
    *arg3 = 0;
    if (*arg1 == '_') {
        s2 = arg1 + 1;
        *s1++ = '_';
    }
    if (*s2 >= '1' && *s2 <= '5') {
        *s1++ = *s2++;
        if (*s2 >= 'a' && *s2 <= 'c') {
            s2++;
        }
        s2++;
        *s1++ = '_';

        i = 0;
        while (1) {
            if (i < 14) {
                n = stringLength(D_8008F3DC[i]);
            if (strncmp(s2, D_8008F3DC[i], n) == 0) {
                strcpy(s1, D_8008F3DC[i]);
                s1 += n;
                break;
            }
                i++;
            } else {
                break;
            }
        }
        switch (i) {
        case 0:
        {
            s32 v = playerNameTable[currentPlayer]->f19;
            v = v - 7;
            if (playerNameTable[currentPlayer]->f24 != 0) {
                v -= 15;
            }
            s1[-4] = v / 3 + '1';
        }
            *s1++ = playerNameTable[currentPlayer]->f1A + 'a';
            *arg2 = D_8008F494[playerNameTable[currentPlayer]->f1C + 4];
            *arg3 = D_8008F494[playerNameTable[currentPlayer]->f1B];
            break;
        case 1:
        case 2:
            *s1++ = playerNameTable[currentPlayer]->f1D + 'a';
            break;
        case 3:
        case 4:
            *s1++ = playerNameTable[currentPlayer]->f1E + 'a';
            break;
        case 5:
        case 6:
            *s1++ = '_';
            *s1++ = 'f';
            *s1++ = 'a';
            *s1++ = playerNameTable[currentPlayer]->f1C + 'a';
            break;
        case 7:
        case 8:
            *s1++ = '_';
            *s1++ = 'f';
            *s1++ = 'a';
            *s1++ = playerNameTable[currentPlayer]->f1C + 'a';
            break;
        case 9:
            *s1++ = 'a';
            break;
        case 10:
        case 11:
            *s1++ = playerNameTable[currentPlayer]->f21 + 'a';
            break;
        case 12:
        case 13:
        {
            s32 c;
            s32 d;
            if (arg0[6] == 'i') {
                c = playerNameTable[currentPlayer] != 0 ? playerNameTable[currentPlayer]->f1F + 'a' : 'a';
                sprintfToBuffer(D_8009C620, D_80079A6C, i == 12 ? 'f' : 'l', c, '1');
            } else {
                c = playerNameTable[currentPlayer] != 0 ? playerNameTable[currentPlayer]->f1F + 'a' : 'a';
                d = oilPatternIndex == 14 ? '2' : '1';
                sprintfToBuffer(D_8009C620, D_80079A6C, i == 12 ? 'f' : 'l', c, d);
            }
        }
            s1 = D_8009C620 + stringLength(D_8009C620);
            break;
        default:
            return arg1;
        }
        *s1 = 0;
        return D_8009C620;
    }
    return arg1;
}

