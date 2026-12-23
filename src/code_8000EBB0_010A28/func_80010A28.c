#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 normalizeVec3d();
extern f64 D_800734A0;
extern f64 D_800734A8;
extern char D_8007C508[];

typedef struct Rec_func_80010A28_a1 {
    f64 m0;
    f64 m8;
    f64 m10;
} Rec_func_80010A28_a1;
typedef struct Rec_func_80010A28_a2 {
    f64 m0;
    f64 m8;
    f64 m10;
} Rec_func_80010A28_a2;
typedef struct Rec_func_80010A28_rec {
    u8 pad0[0x18];
    f64 m18;
    f64 m20;
    f64 m28;
    u8 pad30[0x20];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
} Rec_func_80010A28_rec;
void func_80010A28(s32 arg0, void *arg1, void *arg2)
{
    s32 off;
    f64 cc[3];
    f64 t;
    f64 k;
    f64 r68;
    Rec_func_80010A28_rec *rec;
    Rec_func_80010A28_a1 *a1;
    Rec_func_80010A28_a2 *a2;

    a1 = (char *)arg1;
    a2 = (char *)arg2;
    off = arg0 * 0xC8;
    normalizeVec3d(off + (s32)D_8007C508);
    cc[0] = (a1->m8 * a2->m10) - (a1->m10 * a2->m8);
    cc[1] = (a1->m10 * a2->m0) - (a1->m0 * a2->m10);
    cc[2] = (a1->m0 * a2->m8) - (a1->m8 * a2->m0);
    rec = (char *)D_8007C508 - 0x18 + off;
    t = ((rec->m18 * cc[0]) + (rec->m20 * cc[1]) + (rec->m28 * cc[2])) * D_800734A0;
    k = D_800734A8;
    rec->m68 += t * rec->m18;
    rec->m70 += t * rec->m20;
    rec->m78 += t * rec->m28;
    rec->m68 += cc[0] * k;
    rec->m70 += cc[1] * k;
    rec->m78 += cc[2] * k;
    rec->m50 += a2->m0;
    rec->m58 += a2->m8;
    rec->m60 += a2->m10;
}

