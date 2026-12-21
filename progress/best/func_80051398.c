/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80051938(s32);                         /* extern */
M2C_UNK func_80051AA4(s32, M2C_UNK);                /* extern */
extern f32 D_80079CB0;
extern u16 defaultViewWidth;
typedef struct { u16 value; } __repair_global_u16;
extern __repair_global_u16 defaultViewHeight;
extern u16 D_8009CC3C;
extern u16 D_8009CC4C;
extern u16 D_8009CC4E;
extern s32 *gfxDlCursor;
extern s32 drawQueueCount;

void func_80051398(void) {
    s32 *__repair_phase_storage_pointer;
    s32 __repair_phase_storage_value;
    
    s32 var_s0;

    if (D_8009CC4C == 0) {
        if (D_8009CC4E == 0) {
            if (D_8009CC3C == defaultViewWidth) {
                do { var_s0 = 0xA; } while (0);
                if (defaultViewHeight.value != 0) {
                    goto block_4;
                }
            } else {
                goto block_6;
            }
        } else {
            goto block_5;
        }
        __repair_phase_storage_value = 0xA;
    } else {
block_4:
block_5:
block_6:
        __repair_phase_storage_pointer = gfxDlCursor;
        M2C_FIELD(__repair_phase_storage_pointer, s32 *, 4) = (s32) ((((s32) ((f32) defaultViewWidth * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) defaultViewHeight.value * 4.0f) & 0xFFF)); M2C_FIELD(__repair_phase_storage_pointer, s32 *, 0) = 0xED000000;
        gfxDlCursor += 8;
        do { var_s0 = 0xA; } while (0);
        __repair_phase_storage_value = 0xA;
    }
    do {
        func_80051AA4(__repair_phase_storage_value, 0);
        do { func_80051938(var_s0); } while (0);
        do { func_80051AA4(var_s0, 1); } while (0);
        do { var_s0 -= 1; } while (0);
        __repair_phase_storage_value = var_s0;
    } while (var_s0 >= 0);
    drawQueueCount = 0;
}
