#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 m14; } Rec81AD0;
extern Rec81AD0 D_80081AD0;
typedef struct { char pad0[0x18]; s32 m18; char pad1C[0x28]; s32 m44; } RecB3A4;
extern RecB3A4 D_8008B3A4;
typedef struct { s32 m0; char pad4[0xC0]; s32 *mC4; } RecAB10;
extern RecAB10 D_8008AB10;

extern void func_80025438(void);
extern void func_800580A0(void *, s32, s32);
extern void func_80026C78(void *, void *, void *, void *);
extern void sprintfToBuffer();
extern s32 D_8007DA44;
extern s32 D_800898F0;
extern s32 D_800898F4;
extern s32 D_80089944;
extern s32 D_8008B3E8;
extern char D_80076178[], D_80076180[], D_80076188[], D_80076190[], D_8007619C[];
extern char D_80076210[], D_8007621C[], D_8007622C[], D_80076244[], D_80076250[];
extern char D_80076264[], D_80076278[], D_80076298[], D_800762A0[];

void func_80026EC4(void) {
    char sp18[0x80];
    char sp98[0x80];
    char sp118[0x80];
    char sp198[0x80];
    s32 t;

    func_800580A0(sp18, 0, 0x80);
    func_800580A0(sp98, 0, 0x80);
    func_800580A0(sp118, 0, 0x80);
    func_800580A0(sp198, 0, 0x80);
    func_80025438();
    if ((u32) (D_8007DA44 - 1) < 6U) {
        switch (D_8007DA44) {
        case 1:
            sprintfToBuffer(sp18, D_80076178, D_80081AD0.m0);
            break;
        case 2:
            sprintfToBuffer(sp18, D_80076190, D_80081AD0.m0, D_80081AD0.m4);
            break;
        case 3:
            sprintfToBuffer(sp18, D_80076180, D_80081AD0.m0, D_80081AD0.m4);
            sprintfToBuffer(sp98, D_8007619C, D_80081AD0.m8);
            break;
        case 4:
            sprintfToBuffer(sp18, D_80076188, D_80081AD0.m0, D_80081AD0.m4);
            sprintfToBuffer(sp98, D_80076190, D_80081AD0.m8, D_80081AD0.mC);
            break;
        case 5:
            { s32 a = D_80081AD0.m0, b = D_80081AD0.m4, c = D_80081AD0.m8; sprintfToBuffer(sp18, D_80076210, a, b, c); }
            sprintfToBuffer(sp98, D_80076190, D_80081AD0.mC, D_80081AD0.m10);
            break;
        case 6:
            { s32 a = D_80081AD0.m0, b = D_80081AD0.m4, c = D_80081AD0.m8; sprintfToBuffer(sp18, D_80076210, a, b, c); }
            sprintfToBuffer(sp98, D_8007621C, D_80081AD0.mC, D_80081AD0.m10, D_80081AD0.m14);
            break;
        }
    }
    if (D_8008B3A4.m18 != 0) {
        switch (D_8008B3A4.m44) {
        case 1:
        case 2:
        case 3:
            sprintfToBuffer(sp118, D_8007622C);
            break;
        case 4:
            sprintfToBuffer(sp118, D_80076244);
            break;
        case 5:
            sprintfToBuffer(sp118, D_80076250);
            break;
        case 6:
        case 7:
        case 8:
            t = D_8008B3E8;
            sprintfToBuffer(sp118, D_80076264, t - 5);
            break;
        case 9:
            sprintfToBuffer(sp118, D_80076278);
            break;
        }
    } else if (D_80089944 != 0) {
        sprintfToBuffer(sp118, D_80076178, D_800898F4);
    } else {
        if (D_8008AB10.m0 != 0) {
            sprintfToBuffer(sp118, D_80076298, D_8008AB10.mC4[1], D_8008AB10.mC4[2]);
        } else {
            sprintfToBuffer(sp118, D_80076178, D_800898F0);
        }
        sprintfToBuffer(sp198, D_800762A0);
    }
    if (D_8007DA44 < 3) {
        func_80026C78(sp118, sp198, sp18, NULL);
    } else {
        func_80026C78(sp118, sp198, sp18, sp98);
    }
}

