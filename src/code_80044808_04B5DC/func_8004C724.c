#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 func_8005A340(f64);                             /* extern */
f64 func_8005A420(f64);                             /* extern */
extern f32 D_80079B9C;


typedef struct { f32 m[16]; } Mtx44f;
void func_8004C724(f32 arg0, void *arg1) {
    f32 s;
    f32 c;
    f64 a;
    f32 temp;
    f32 one;
    Mtx44f *m = arg1;

    a = (f64) arg0;
    s = (f32) func_8005A340(a);
    c = (f32) func_8005A420(a);
    do { m->m[10] = c; } while (0);
    m->m[0] = c;
    temp = 0.0f;
    one = D_80079B9C;
    m->m[2] = (f32) -s;
    m->m[8] = s;
    m->m[14] = temp;
    m->m[13] = temp;
    m->m[12] = temp;
    m->m[9] = temp;
    m->m[7] = temp;
    m->m[6] = temp;
    m->m[4] = temp;
    m->m[1] = temp;
    m->m[15] = one;
    m->m[11] = one;
    m->m[5] = one;
    m->m[3] = one;
}

