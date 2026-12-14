#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f32 sqrtf(f32);

void func_80010C70(void *arg0) {
    f32 temp_fa0;
    f32 var_fv1;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_fv0;
    f64 temp_fv1;

    temp_fv0 = *(f64 *)((char *)arg0 + 0);
    temp_ft0 = *(f64 *)((char *)arg0 + 8);
    temp_fv1 = *(f64 *)((char *)arg0 + 0x10);
    temp_fa0 = (f32)((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
    var_fv1 = sqrtf(temp_fa0);
    temp_ft0_2 = (f64)var_fv1;
    if (temp_ft0_2 != 0.0) {
        *(f64 *)((char *)arg0 + 0) = *(f64 *)((char *)arg0 + 0) / temp_ft0_2;
        *(f64 *)((char *)arg0 + 8) = *(f64 *)((char *)arg0 + 8) / temp_ft0_2;
        *(f64 *)((char *)arg0 + 0x10) = *(f64 *)((char *)arg0 + 0x10) / temp_ft0_2;
    }
}

