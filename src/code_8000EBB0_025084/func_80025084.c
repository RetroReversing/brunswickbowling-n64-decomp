#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void sprintfToBuffer(char *, const char *, ...);
typedef struct { s8 bytes[3]; } Suffix;
extern Suffix defaultSuffix;
extern char ordinalFormat[];
/* Formats a number with its English ordinal suffix (1st, 2nd, 3rd, 4th, 11th...) into buf. */ void func_80025084(char *buf, s32 value) {
    Suffix suffix;
    s32 last_two, last;
    last_two = value % 100;
    last = value % 10;
    suffix = defaultSuffix;
    if ((u32)(last_two - 10) >= 11U) {
        switch (last) {
        case 1: suffix.bytes[0] = 's'; suffix.bytes[1] = 't'; break;
        case 2: suffix.bytes[0] = 'n'; suffix.bytes[1] = 'd'; break;
        case 3: suffix.bytes[0] = 'r'; suffix.bytes[1] = 'd'; break;
        }
    }
    sprintfToBuffer(buf, ordinalFormat, value, (char *)&suffix);
}

