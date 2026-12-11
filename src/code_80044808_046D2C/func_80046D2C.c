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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s8 * appendString(s8 *, s8 *); /* matched callee */
s8 *func_800468F4(void *, s32, M2C_UNK **, void **);   /* extern */
s32 *func_80050988(s8 *, M2C_UNK *);                /* extern */
M2C_UNK func_80057FA0(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_8005A970(s8 *, s8 *);                  /* extern */
extern M2C_UNK D_80079AB0;
extern s8 D_80095AB4;

typedef struct { char bytes[16]; } func_80046D2C_byte_record16;

void func_80046D2C(void *arg0) {
    u8 sp10[0x40];
    void *sp50;
    void *sp54;
    s32 *var_s0;
    s32 var_s1;
    s8 *temp_s2;
    u32 var_s4;
    void *container;
    void *temp_v0;
    void *temp_v0_2;
    M2C_UNK *search_table;

    container = M2C_FIELD(arg0, M2C_UNK **, 0xC8);
    if (M2C_FIELD(container, u32 *, 0x10) != 0) {
        var_s4 = 0;
        search_table = &D_80079AB0;
        var_s1 = var_s4;
        do {
            temp_s2 = func_800468F4(arg0, M2C_FIELD(container, s32 *, 0x30) + var_s1, &sp50, &sp54);
            func_8005A970(sp10, &D_80095AB4);
            appendString(sp10, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC8), s32 *, 0x30) + var_s1);
            var_s0 = func_80050988(sp10, search_table);
            if (var_s0 == NULL) {
                var_s0 = func_80050988(temp_s2, search_table);
                if (var_s0 == NULL) {
                    goto block_7;
                }
                func_8005A970((s8 *)M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC8), s32 *, 0x30) + var_s1, temp_s2);
            } else {
                func_8005A970((s8 *)M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC8), s32 *, 0x30) + var_s1, sp10);
            }
            if (var_s0 != NULL) {
                func_80057FA0(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC8), s32 *, 0x30) + var_s1 + 0x10, *var_s0, 0x10);
                if (sp50 != NULL) {
                    temp_v0 = M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC8), s32 *, 0x30)), M2C_UNK **, 0x14);
                    M2C_FIELD(temp_v0, func_80046D2C_byte_record16 *, 0x10) = M2C_FIELD(sp50, func_80046D2C_byte_record16 *, 0);
                }
                if (sp54 != NULL) {
                    temp_v0_2 = M2C_FIELD((var_s1 + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC8), s32 *, 0x30)), M2C_UNK **, 0x14);
                    M2C_FIELD(temp_v0_2, func_80046D2C_byte_record16 *, 0) = M2C_FIELD(sp54, func_80046D2C_byte_record16 *, 0);
                }
            }
block_7:;
            var_s1 += 0x20;
            container = M2C_FIELD(arg0, M2C_UNK **, 0xC8);
            var_s4 += 1;
        } while (var_s4 < (u32) M2C_FIELD(container, u32 *, 0x10));
    }
}

