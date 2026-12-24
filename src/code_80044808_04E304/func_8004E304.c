#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } ByteRecord8;

s32 func_8004CF14();
s32 func_8004E194(s32, f32);
s32 func_800661D0();
s32 func_8007175C();
extern s32 D_8009CC48;
extern u16 spriteFlagBits;
extern s32 spritePool;

void func_8004E304(void *arg0, void *arg1, s32 arg2) {
    s32 bit;
    u32 i;

    func_8004CF14(arg0, 0, 0x1A8);
    bit = 1;
    *(s32 *) arg0 = arg2;
    *(s16 *) ((u8 *) arg0 + 0x70) = 0x6000;
    *(ByteRecord8 *) ((u8 *) arg0 + 0x74) = *(ByteRecord8 *) arg1;
    *(s16 *) ((u8 *) arg0 + 0x94) = (s16) *(u16 *) ((u8 *) arg1 + 4) >> 1;
    *(s16 *) ((u8 *) arg0 + 0x96) = (s16) *(u16 *) ((u8 *) arg1 + 6) >> 1;
    *(s64 *) ((u8 *) arg0 + 0x98) = 0x10001;
    *(s16 *) ((u8 *) arg0 + 0x80) = *(s16 *) ((u8 *) arg0 + 0x88) = *(u16 *) ((u8 *) arg1 + 4) * 2;
    *(s16 *) ((u8 *) arg0 + 0x82) = *(s16 *) ((u8 *) arg0 + 0x8A) = *(u16 *) ((u8 *) arg1 + 6) * 2;
    *(s16 *) ((u8 *) arg0 + 0x8C) = 0x1FF;
    *(s16 *) ((u8 *) arg0 + 0x84) = 0x1FF;
    for (i = 0; i < 16; i++, bit *= 2) {
        if (!(spriteFlagBits & bit)) {
            *(s16 *) ((u8 *) arg0 + 0x72) = bit;
            spriteFlagBits |= bit;
            break;
        }
    }
    func_800661D0((u8 *) arg0 + ((D_8009CC48 << 6) + 0x120), bit);
    func_8004E194(arg0, 25.0f);
    func_8007175C(spritePool, arg0);
}

