#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char D_8007F3E0[];

typedef struct {
    u8 pad[0x19];
    u8 kind;
    u8 pad2[0x24 - 0x1a];
    s32 flag;
} Rec;

/* Looks up the pair of doubles for this record's kind in the given row of the table, remapping the kind when flag is set, and stores them in outA and outB. */
void func_80011C10(Rec *rec, s32 row, f64 *outA, f64 *outB) {
    u8 index = rec->kind;
    u8 rem;
    s32 flag;
    f64 *pair;

    if (index >= 7) {
        rem = index - 7;
        flag = rec->flag;
        index = rem;
        if (flag) {
            index = rem - 15;
        }
        rem = index % 3;
        index = rem + 7;
        if (flag) {
            index = rem + 10;
        }
    }
    {
        char *base = D_8007F3E0;
        pair = (f64 *)((row * 16) + (index << 5) + base);
    }
    *outA = pair[0];
    *outB = pair[1];
}
