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

s16 measureTextWidth(M2C_UNK *);                       /* extern */
extern M2C_UNK assignControllerText;

typedef struct { u8 pad_0[0x14]; s32 f14; u8 pad_18[0x4]; s32 f1C; s32 f20; u8 pad_24[0x10]; s32 f34; s16 f38; u8 pad_3A[0x2]; s32 f3C; } PtrRec_arg0;
/* Initializes a menu item: stores its label and value, sets its selection (-1 until then), and records the width of the shared text buffer. */ void func_80013B4C(void *item, s32 label, s32 value, s32 selection, s32 extra) {
    ((PtrRec_arg0 *) item)->f14 = label;
    ((PtrRec_arg0 *) item)->f1C = -1;
    ((PtrRec_arg0 *) item)->f20 = 0;
    ((PtrRec_arg0 *) item)->f34 = value;
    ((PtrRec_arg0 *) item)->f38 = measureTextWidth(&assignControllerText);
    ((PtrRec_arg0 *) item)->f1C = selection;
    ((PtrRec_arg0 *) item)->f3C = extra;
}

