#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 viContextBuffer[];
extern s16 D_80097DF2;
extern s32 D_80097DF4;
extern s16 D_80097E22;
extern s32 D_80097E24;
extern V *viContextTable;
extern u8 *viPendingContext;
extern V *viActiveContext;
extern u8 D_80099050[];
extern u8 D_800990A0[];
extern u8 D_80099000[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(viContextBuffer, 0x60);
    viPendingContext = viContextBuffer;
    viActiveContext = (V *)(viContextBuffer + 0x30);
    D_80097E22 = 1;
    D_80097DF2 = 1;
    D_80097E24 = 0x80000000;
    D_80097DF4 = 0x80000000;
    if (osTvType == 0) {
        viContextTable = (V *)D_80099050;
    } else if (osTvType == 2) {
        viContextTable = (V *)D_800990A0;
    } else {
        viContextTable = (V *)D_80099000;
    }
    viActiveContext->unk0 = 0x20;
    viActiveContext->unkC = viActiveContext->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

