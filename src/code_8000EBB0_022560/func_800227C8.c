#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { s32 f0; s32 f4; } Type_D_8008ED80;
typedef struct { void *f0; s8 f4; s8 f5; s16 pad6; s32 f8; } Type_D_8008CEEC;
extern Type_D_8008ED80 D_8008ED80;
extern Type_D_8008CEEC D_8008CEEC;
s32 func_80039738();
s32 func_80039BC4();
s32 func_80045050();
extern const s32 D_800890E0;
extern u8 D_800890E4;
extern u32 D_8008E9E0;

void func_800227C8(void) {
    s32 temp_a1;
    s32 temp_v0;
    Type_D_8008CEEC *temp_s0;
    Type_D_8008ED80 *temp_a0;

    if (D_800890E4 == 0) {
        temp_s0 = &D_8008CEEC;
        temp_v0 = (func_80039BC4((s32 *) temp_s0, D_800890E0) + 8) & ~1;
        temp_a1 = 0x140 - (temp_v0 >> 1);
        temp_a0 = &D_8008ED80;
        temp_a0->f4 = 2;
        func_80045050(temp_a0, temp_a1, 0x9B, 0, temp_v0, temp_s0->f8, 0, 0, 0, 0, 0);
        if ((u32) (D_8008E9E0 % 1000) < 0x1F4U) {
            func_80039738((s32 *) temp_s0, 8, 1, 0x140, 0x9B, D_800890E0);
        }
    }
}

