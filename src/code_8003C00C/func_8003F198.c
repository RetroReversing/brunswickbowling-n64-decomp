#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[6]; } Blk6;
s32 func_80047128(void *a, void *b, s32 c, s32 d, s32 e);
s32 func_80047328(void *a, void *b, s32 c);
s32 func_800474A4(void *a, f32 f);
s32 func_80047588(void *a, void *b);
s32 func_80047948(void *a, f32 x, f32 y, f32 z);
extern char D_80078FF0[];
extern char D_80079028[];
extern char D_8007909C[];
extern f32 D_800790C0;
extern char D_8008FBE0[];
extern char D_80090174[];
extern char D_800903D8[];

void func_8003F198(void)
{
    Blk6 tmp;
    f32 fs;

    tmp = *(Blk6 *)D_80078FF0;
    func_80047128(D_80090174, D_80079028, 1, 0, 1);
    func_80047588(D_80090174, &tmp);
    func_80047128(D_8008FBE0, D_8007909C, 1, 0, 0);
    fs = 3.14159274101257324f;
    func_80047948(D_8008FBE0, 0.0f, 0.0f, 150.0f);
    func_800474A4(D_8008FBE0, fs);
    func_80047328(D_800903D8, D_8008FBE0, 1);
    func_80047948(D_800903D8, 19.0f, -20.0f, 108.0f);
    func_800474A4(D_800903D8, fs);
}

