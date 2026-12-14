#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 D_8008C9CC[];

s32 func_8005B998(s32 a);
s32 func_8005B9F0(s32 a, s32 b);
s32 func_8005BD34(s32 a);
void func_80052A5C(s32 a);

void func_800377A0(void *arg0) {
    u8 *base;

    if (*(s16 *)((u8 *)arg0 + 0xE) == -1) {
        return;
    }
    base = D_8008C9CC;
    if (func_8005B998(*(s32 *)(base + *(s16 *)((u8 *)arg0 + 0xE) * 4 + 0x140)) == 0) {
        return;
    }
    while (func_8005B9F0(*(s32 *)(base + *(s16 *)((u8 *)arg0 + 0xE) * 4 + 0x140), 0) == 0) {
        func_80052A5C(1);
    }
    func_80052A5C(3);
    base = D_8008C9CC;
    while (func_8005BD34(*(s32 *)(base + *(s16 *)((u8 *)arg0 + 0xE) * 4 + 0x140)) == 0) {
        func_80052A5C(1);
    }
}

