#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 a; u32 b; } __attribute__((packed)) PkPair;

s32 spawnSprite(void *, s32);

/* Halves the two 16-bit offsets at obj+0x7A and obj+0x96, adds the X offset to the packed position at obj+0x74, and passes that to spawnSprite with flag 0x3FFF. */ void func_8004E8E4(u8 *obj) {
    PkPair pos;

    *(u16 *)(obj + 0x7A) = (u16)((s16)*(u16 *)(obj + 0x7A) >> 1);
    *(u16 *)(obj + 0x96) = (u16)((s16)*(u16 *)(obj + 0x96) >> 1);
    pos = *(PkPair *)(obj + 0x74);
    *(u16 *)((u8 *)&pos + 2) = *(u16 *)((u8 *)&pos + 2) + *(u16 *)(obj + 0x7A);
    spawnSprite(&pos, 0x3FFF);
}
