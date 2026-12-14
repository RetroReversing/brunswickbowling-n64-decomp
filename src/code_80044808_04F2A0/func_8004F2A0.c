#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u32 *D_8009CC60;

void func_8004F2A0(s16 *arg0, s32 arg1) {
int __repair_constant_index;
    u32 *g0;
    u32 *g1;
    u32 *g2;
    u32 *g3;
    u32 *g4;
    u32 *p;
    u32 a1;
    u32 c0;
    u32 c1;
    u32 c2;

    c0 = 0xB900031D;
    c1 = 0x0F0A4000;
    c2 = 0xBA001402;
    p = D_8009CC60;
    a1 = arg1 & 0xFFFF;
    g0 = p;
    p += 2;
    g1 = p;
    p += 2;
    g2 = p;
    p += 2;
    g3 = p;
    p += 2;
    g4 = p;
    p += 2;
    g0[0] = c0;
    g0[1] = c1;
    g1[0] = c2;
    g1[1] = 0x00300000;
    g2[0] = 0xF7000000;
    g2[1] = (a1 << 16) | a1;
    g3[0] = 0xF6000000 | (((arg0[0] + arg0[2]) & 0x3FF) << 14) | (((arg0[1] + arg0[3]) & 0x3FF) * 4);
    g3[1] = ((((u16)arg0[0]) & 0x3FF) << 14) | ((((u16)arg0[1]) & 0x3FF) * 4);
    {__repair_constant_index=0;g4[__repair_constant_index] = 0xE7000000;}
    g4[1] = 0;
    D_8009CC60 = p;
}
