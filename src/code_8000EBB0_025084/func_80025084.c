#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void sprintfToBuffer(char *, const char *, ...);
typedef struct { s8 bytes[3]; } Suffix;
extern Suffix D_8007608C;
extern char D_80076090[];
void func_80025084(char *dst, s32 n) {
    Suffix suffix;
    s32 last_two, last;
    last_two = n % 100;
    last = n % 10;
    suffix = D_8007608C;
    if ((u32)(last_two - 10) >= 11U) {
        switch (last) {
        case 1: suffix.bytes[0] = 's'; suffix.bytes[1] = 't'; break;
        case 2: suffix.bytes[0] = 'n'; suffix.bytes[1] = 'd'; break;
        case 3: suffix.bytes[0] = 'r'; suffix.bytes[1] = 'd'; break;
        }
    }
    sprintfToBuffer(dst, D_80076090, n, (char *)&suffix);
}

