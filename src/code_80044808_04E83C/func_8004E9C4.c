#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 D_8009CBD0;
extern u16 D_8009CBE4;

typedef struct { unsigned char pad_0[116]; short field_74; short field_76; unsigned short field_78; unsigned short field_7A; unsigned char pad_7C[24]; short field_94; short field_96; } __repair_record_arg0;
void func_8004E9C4(void *arg0) {
    ((__repair_record_arg0*)arg0)->field_74 = 0;
    ((__repair_record_arg0*)arg0)->field_76 = 0;
    ((__repair_record_arg0*)arg0)->field_78 = (u16) D_8009CBD0;
    ((__repair_record_arg0*)arg0)->field_7A = (u16) D_8009CBE4;
    ((__repair_record_arg0*)arg0)->field_94 = (s16) ((u32) (D_8009CBD0 & 0xFFFF) >> 1);
    ((__repair_record_arg0*)arg0)->field_96 = (s16) ((u32) (D_8009CBE4 & 0xFFFF) >> 1);
}

