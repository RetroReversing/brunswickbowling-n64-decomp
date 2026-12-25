#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } ByteRecord8;

s32 func_8004CF14();
s32 updatePerspectiveMatrix(s32, f32);
s32 func_800661D0();
s32 func_8007175C();
extern s32 D_8009CC48;
extern u16 spriteFlagBits;
extern s32 spritePool;

/* Initialises a sprite record from its definition: clears it, copies the 8-byte header and size/position, claims the lowest free sprite flag bit, and links it into the sprite pool. */ void func_8004E304(void *sprite, void *def, s32 type) {
    s32 slotBit;
    u32 probe;

    func_8004CF14(sprite, 0, 0x1A8);
    slotBit = 1;
    *(s32 *) sprite = type;
    *(s16 *) ((u8 *) sprite + 0x70) = 0x6000;
    *(ByteRecord8 *) ((u8 *) sprite + 0x74) = *(ByteRecord8 *) def;
    *(s16 *) ((u8 *) sprite + 0x94) = (s16) *(u16 *) ((u8 *) def + 4) >> 1;
    *(s16 *) ((u8 *) sprite + 0x96) = (s16) *(u16 *) ((u8 *) def + 6) >> 1;
    *(s64 *) ((u8 *) sprite + 0x98) = 0x10001;
    *(s16 *) ((u8 *) sprite + 0x80) = *(s16 *) ((u8 *) sprite + 0x88) = *(u16 *) ((u8 *) def + 4) * 2;
    *(s16 *) ((u8 *) sprite + 0x82) = *(s16 *) ((u8 *) sprite + 0x8A) = *(u16 *) ((u8 *) def + 6) * 2;
    *(s16 *) ((u8 *) sprite + 0x8C) = 0x1FF;
    *(s16 *) ((u8 *) sprite + 0x84) = 0x1FF;
    for (probe = 0; probe < 16; probe++, slotBit *= 2) {
        if (!(spriteFlagBits & slotBit)) {
            *(s16 *) ((u8 *) sprite + 0x72) = slotBit;
            spriteFlagBits |= slotBit;
            break;
        }
    }
    func_800661D0((u8 *) sprite + ((D_8009CC48 << 6) + 0x120), slotBit);
    updatePerspectiveMatrix(sprite, 25.0f);
    func_8007175C(spritePool, sprite);
}

