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

/* Applies a contact between two vectors to the body at index: the cross product of the two vectors becomes a torque on the body's spin, and the second vector moves its position. */
void func_80010A28(s32 index, void *vecA, void *vecB)
{
    s32 recOffset;
    f64 cross[3];
    f64 spinTerm;
    f64 spinGain;
    Rec_func_80010A28_rec *body;
    Rec_func_80010A28_a1 *a1;
    Rec_func_80010A28_a2 *a2;

    a1 = (char *)vecA;
    a2 = (char *)vecB;
    recOffset = index * 0xC8;
    normalizeVec3d(recOffset + (s32)D_8007C508);
    cross[0] = (a1->m8 * a2->m10) - (a1->m10 * a2->m8);
    cross[1] = (a1->m10 * a2->m0) - (a1->m0 * a2->m10);
    cross[2] = (a1->m0 * a2->m8) - (a1->m8 * a2->m0);
    body = (char *)D_8007C508 - 0x18 + recOffset;
    spinTerm = ((body->m18 * cross[0]) + (body->m20 * cross[1]) + (body->m28 * cross[2])) * D_800734A0;
    spinGain = D_800734A8;
    body->m68 += spinTerm * body->m18;
    body->m70 += spinTerm * body->m20;
    body->m78 += spinTerm * body->m28;
    body->m68 += cross[0] * spinGain;
    body->m70 += cross[1] * spinGain;
    body->m78 += cross[2] * spinGain;
    body->m50 += a2->m0;
    body->m58 += a2->m8;
    body->m60 += a2->m10;
}
