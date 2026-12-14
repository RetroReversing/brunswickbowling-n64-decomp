#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_8001FCF0(void *, s16, s16, s32);

typedef struct {
    u8 pad0[0x14];
    s16 unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22, unk24, unk26, unk28, unk2A;
    s32 unk2C;
} Obj8001FAD0;

void func_8001FAD0(Obj8001FAD0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 i;
    s16 j;

    arg0->unk2C = 1;
    arg0->unk28 = 0xA0;
    arg0->unk2A = 0xA0;
    arg0->unk24 = -0x154;
    arg0->unk26 = 0x294;
    arg0->unk18 = 0x80 - arg1;
    arg0->unk1A = arg1 + 0x81;
    arg0->unk1E = 0x80 - arg2;
    arg0->unk20 = arg2 + 0x80;
    arg0->unk1C = 0x80 - arg3;
    arg0->unk22 = arg3 + 0x80;
    arg0->unk16 = 0;
    arg0->unk14 = 0;
    for (i = 0; ; i++) {
    j = 0;
    if (i < 2) {
        do {
            func_8001FCF0(arg0, i, j, 0);
            j++;
        } while (j < 0xA0);
    } else break;
    }
}

