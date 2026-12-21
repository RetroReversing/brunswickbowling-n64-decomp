/* adapted from similar verified C in applyDecayedOffset (matched), with its names changed by decompdecomp */
typedef struct { u32 a; u32 b; } __attribute__((packed)) PkPair;

s32 spawnSprite(void *, s32);

void func_8004E954(u8 *arg0) {
    PkPair sp10;

    *(u16 *)(arg0 + 0x78) = (u16)((s16)*(u16 *)(arg0 + 0x78) >> 1);
    *(u16 *)(arg0 + 0x94) = (u16)((s16)*(u16 *)(arg0 + 0x94) >> 1);
    sp10 = *(PkPair *)(arg0 + 0x74);
    *(u16 *)((u8 *)&sp10 + 2) = *(u16 *)((u8 *)&sp10 + 2) + *(u16 *)(arg0 + 0x78);
    spawnSprite(&sp10, 0x3FFF);
}
