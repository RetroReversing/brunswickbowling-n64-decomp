#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
f64 atan(f64);
s32 func_8004E194(s32 *, f32);
void guMtxF2L(void *, s32 *);
s32 guLookAtF(s32 *, f32, f32, f32, f32, f32, f32, s32, f32, s32);
extern f64 D_80079738;
extern f64 D_80079740;
extern f64 D_80079748;
extern f32 D_80079750;
extern f64 D_8008F1C0;
extern s32 D_8009CC48;
extern char D_8009CE10[];
extern char D_8009CF30[];

void func_80042FC4(void *arg0) {
    s32 spA[16];
    s32 sp68[16];
    s32 spB[32];
    f64 temp_fv1;
    s32 temp_v0;
    f32 temp_f;

    temp_fv1 = *(f64 *)((s8 *)arg0 + 0x40);
    if (temp_fv1 != 0.0) {
        func_8004E194((s32 *)D_8009CE10, (f32) (atan(D_80079738 / temp_fv1) * D_80079740 * D_8008F1C0));
    }
    guLookAtF(sp68, (f32) (*(f64 *)((s8 *)arg0 + 8) * D_80079748), (f32) (*(f64 *)((s8 *)arg0 + 0x10) * D_80079748), (f32) (-*(f64 *)((s8 *)arg0 + 0x18) * D_80079748), (f32) (*(f64 *)((s8 *)arg0 + 0x20) * D_80079748), (f32) (*(f64 *)((s8 *)arg0 + 0x28) * D_80079748), (f32) (-*(f64 *)((s8 *)arg0 + 0x30) * D_80079748), 0, 1.0f, 0);
    temp_v0 = D_8009CC48 ^ 1;
    D_8009CC48 = temp_v0;
    guMtxF2L(sp68, (s32 *)(D_8009CF30 + (temp_v0 << 6)));
    *(s32 *)(D_8009CF30 - 0xF8) = 1;
    *(s32 *)((s8 *)arg0 + 0x324) = 1;
}

