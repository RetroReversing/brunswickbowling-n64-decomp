#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 a; u32 b; } __attribute__((packed)) PkPair;

s32 func_8004E83C(void *, s32);

void func_8004E8E4(u8 *arg0) {
    PkPair sp10;

    *(u16 *)(arg0 + 0x7A) = (u16)((s16)*(u16 *)(arg0 + 0x7A) >> 1);
    *(u16 *)(arg0 + 0x96) = (u16)((s16)*(u16 *)(arg0 + 0x96) >> 1);
    sp10 = *(PkPair *)(arg0 + 0x74);
    *(u16 *)((u8 *)&sp10 + 2) = *(u16 *)((u8 *)&sp10 + 2) + *(u16 *)(arg0 + 0x7A);
    func_8004E83C(&sp10, 0x3FFF);
}
