static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
#define B(p, o) (*(u8 *)((u8 *)(p) + (o)))

extern char D_80079A6C[];
extern void *playerNameTable[];
extern s32 currentPlayer;
extern s32 D_8008B3DC;
extern u8 *D_8008F3DC[];
extern s32 D_8008F494[];
extern u8 D_8009C620[];

s32 sprintfToBuffer(char *dst, const char *fmt, ...);
char *strcpy(char *dst, const char *src);
s32 string_length_8003aea0();
s32 strncmp(u8 *str1, u8 *str2, u32 n);

u8 *func_800468F4(void *arg0, u8 *arg1, s32 *arg2, s32 *arg3) {
    u8 *s1 = D_8009C620;
    u8 *s2 = arg1;
    s32 i;
    s32 n;
    void *e;
    s32 a3v;

    do {*arg2 = 0;}while(0);
    *arg3 = 0;
    if (*arg1 == '_') {
        s2 = arg1 + 1;
        D_8009C620[0] = '_';
        s1++;
    }
    if (!((u32)(*s2 - 0x31) < 5U)) {
        return arg1;
    }
    *s1++ = *s2++;
    if ((u32)(*s2 - 0x61) < 3U) {
        s2++;
    }
    s2++;
    *s1++ = '_';

    for (i = 0; __repair_inline(14, i); i++) {
        n = string_length_8003aea0(arg0, D_8008F3DC[i], arg1);
        if (strncmp(s2, D_8008F3DC[i], n) == 0) {
            break;
        }
    }
    if (!(__repair_inline(14, i))) {
        return arg1;
    }
    do { strcpy(s1, D_8008F3DC[i]); } while (0);
    s1 += n;
    switch (i) {
    case 0:
        e = playerNameTable[currentPlayer];
        a3v = B(e, 0x19);
        a3v = a3v - 7;
        if (*(s32 *)((u8 *)e + 0x24) != 0) {
            a3v -= 0xF;
        }
        s1[-4] = (s8)((a3v / 3) + 0x31);
        *s1 = B(e, 0x1A) + 0x61;
        *arg2 = D_8008F494[B(e, 0x1C) + 4];
        s1++;
        *arg3 = D_8008F494[B(e, 0x1B)];
        break;
    case 1:
    case 2:
        *s1++ = B(playerNameTable[currentPlayer], 0x1D) + 0x61;
        break;
    case 3:
    case 4:
        *s1++ = B(playerNameTable[currentPlayer], 0x1E) + 0x61;
        break;
    case 5:
    case 6:
        *s1++ = '_';
        *s1++ = 'f';
        *s1++ = 'a';
        *s1++ = B(playerNameTable[currentPlayer], 0x1C) + 0x61;
        break;
    case 7:
    case 8:
        *s1++ = '_';
        *s1++ = 'f';
        *s1++ = 'a';
        *s1++ = B(playerNameTable[currentPlayer], 0x1C) + 0x61;
        break;
    case 9:
        *s1++ = 'a';
        break;
    case 10:
    case 11:
        *s1++ = B(playerNameTable[currentPlayer], 0x21) + 0x61;
        break;
    case 12:
    case 13:
        if (B(arg0, 6) == 'i') {
            e = playerNameTable[currentPlayer];
            a3v = 0x61;
            if (e != NULL) {
                a3v = B(e, 0x1F);
                a3v = a3v + 0x61;
            }
            do { sprintfToBuffer(D_8009C620, D_80079A6C, ((i == 12) ? 0x66 : 0x6C), a3v, 0x31); } while (0);
        } else {
            e = playerNameTable[currentPlayer];
            a3v = 0x61;
            if (e != NULL) {
                a3v = B(e, 0x1F);
                a3v = a3v + 0x61;
            }
            sprintfToBuffer(D_8009C620, D_80079A6C, ((i == 12) ? 0x66 : 0x6C), a3v, ((D_8008B3DC == 0xE) ? 0x32 : 0x31));
        }
        s1 = D_8009C620 + string_length_8003aea0(D_8009C620);
        break;
    }
    *s1 = 0;
    return D_8009C620;
    return arg1;
}
