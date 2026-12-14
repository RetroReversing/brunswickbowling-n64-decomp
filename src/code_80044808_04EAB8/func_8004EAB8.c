#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8004E814(s32, s32, s32); /* matched callee */
s32 *func_8004F05C(s32, s32); /* matched callee */
s32 *func_8004C9A8(s32, s32, M2C_UNK);       /* extern */
M2C_UNK func_8004EA60(s16 *);                       /* extern */
M2C_UNK func_800715C0(s32, s32, M2C_UNK);           /* extern */
extern s32 D_8009C898;
extern char D_8009CE10[];
extern u16 D_8009CBD0;
extern u16 D_8009CBE4;
extern s32 D_8009CFC0;
extern s32 *D_8009CFC4;
extern s32 D_8009CFC8;
void func_8004EBD0(void);

typedef struct { s16 x, y, w, h; } Rect;

void func_8004EAB8(s32 arg0) {
    Rect sp10;
    s32 temp_a0;
    u32 index_offset;
    u32 row_offset;
    u32 table_offset;

    index_offset = (u32)arg0 - 1;
    index_offset <<= 2;
    row_offset = (u32)arg0 << 6;
    row_offset += 0x14;
    table_offset = index_offset + row_offset;

    sp10 = (Rect){0, 0, D_8009CBD0, D_8009CBE4};
    {
    Rect sp18;
    sp18 = (Rect){0, D_8009CBE4 - 0x50, D_8009CBD0, 0x50};
    temp_a0 = *func_8004C9A8(D_8009C898, (s32)table_offset, 0x10);
    D_8009CFC8 = temp_a0;
    func_800715C0(temp_a0, arg0, 0x40);
    func_8004E814((s32) &func_8004EBD0, (s32) D_8009CE10, 0x3FC3);
    D_8009CFC0 = 0;
    D_8009CFC4 = func_8004F05C((s32) &sp10, 1);
    func_8004EA60((s16 *)&sp18);
    }
}

