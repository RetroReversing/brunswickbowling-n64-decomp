#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 a; u32 b; } __attribute__((packed)) PkPair;
s32 spawnSprite(void *, s32);
/* Halves the offset values at 0x78 and 0x94, then spawns a sprite at the object's position at 0x74, shifted by the 0x78 offset. */ void func_8004E954(u8 *obj) {
 PkPair spawnPos;
 *(u16 *)(obj + 0x78) = (u16)((s16)*(u16 *)(obj + 0x78) >> 1);
 *(u16 *)(obj + 0x94) = (u16)((s16)*(u16 *)(obj + 0x94) >> 1);
 spawnPos = *(PkPair *)(obj + 0x74);
 *(u16 *)((u8 *)&spawnPos) = *(u16 *)((u8 *)&spawnPos) + *(u16 *)(obj + 0x78);
 spawnSprite(&spawnPos, 0x3FFF);
}
