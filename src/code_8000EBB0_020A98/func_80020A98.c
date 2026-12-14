#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w[4] __attribute__((packed)); } PackedQ;
typedef struct { u32 w[4]; } Quad;

s32 func_80040914(void *, s32, s32, s32);
s32 func_800580A0(s32, s32, s32);
extern s32 D_8008EB34;

void func_80020A98(char *arg0, s32 arg1) {
    char *src;
    char *dst;
    char *row;
    s32 i;

    for (i = arg1; i < 0xE; i++) {
        row = arg0 + i * 0x50;
        dst = row + 0x168A;
        src = row + 0x16DA;
        if (((s32) src | (s32) dst) & 3) {
            do {
                *(PackedQ *) dst = *(PackedQ *) src;
                src += 0x10;
                dst += 0x10;
            } while (src != row + 0x172A);
        } else {
            do {
                *(Quad *) dst = *(Quad *) src;
                src += 0x10;
                dst += 0x10;
            } while (src != row + 0x172A);
        }
    }
    func_800580A0((s32) (arg0 + 0x1AEA), 0, 0x50);
    func_80040914(&D_8008EB34, (s32) (arg0 + 0x1680), 0, -1);
}

