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

extern void *gfxDlCursor;

void *func_800514B0(void *arg0, void *arg1) {
    s32 once_0;
    int temp_t0 ;
    int temp_t1 ;
    int temp_v0 ;
int __repair_phase_temp_v0;
    int temp_v0_2 ;
    int temp_v0_3 ;
    s32 temp_a1_2;
    u32 temp_a3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v1;
    
    s32 var_v1_3;
    u32 temp_a1;
    u32 temp_t4;
    u32 temp_t4_2;
    void *temp_t3;
    void *temp_t3_10;
    void *temp_t3_13;
    void *temp_t3_2;
    void *temp_t3_3;
    void *var_a1;
    void *var_a1_2;
    void *var_t3;
    void *var_t3_2;
    void *var_t3_3;

    temp_a1 = (*(u32 *)((s8 *)arg0 + 0));
    do { temp_t0 = (*(s16 *)((s8 *)arg0 + 4)); } while (0);
    temp_t1 = (*(s16 *)((s8 *)arg0 + 6));
    if (temp_a1 & 0x40000000) {
        temp_t3 = arg1 + 8; if (!((temp_a1 >> 0x1C) & 3)) {
            temp_t4 = (((*(u8 *)((s8 *)arg0 + 0x1D)) << 8) | 0x80000000) | (*(u8 *)((s8 *)arg0 + 0x1C)) | ((*(u8 *)((s8 *)arg0 + 0x1E)) << 0x10);
            (*(s32 *)((s8 *)arg1 + 0)) = 0xBA001402;
            (*(s32 *)((s8 *)arg1 + 4)) = 0;
            if ((*(u32 *)((s8 *)arg0 + 0)) & 4) {
                temp_t3_2 = temp_t3 + 8;
                temp_t3_3 = temp_t3_2 + 8;
                (*(s32 *)((s8 *)arg1 + 8)) = 0xB900031D;
                (*(s32 *)((s8 *)temp_t3 + 4)) = 0x504A50;
                (*(s32 *)((s8 *)temp_t3 + 8)) = 0xB9000201;
                (*(s32 *)((s8 *)temp_t3_2 + 4)) = 4;
                (*(s32 *)((s8 *)temp_t3_2 + 8)) = 0xEE000000;
                var_t3 = temp_t3_3 + 8;
                (*(s32 *)((s8 *)temp_t3_3 + 4)) = (s32) ((u32) (*(u16 *)((s8 *)arg0 + 8)) << 0x10);
                do { temp_t3_2 = var_t3 + 8; } while (0);
            } else {
                var_t3 = temp_t3 + 8;
                (*(s32 *)((s8 *)arg1 + 8)) = 0xB900031D;
                (*(s32 *)((s8 *)temp_t3 + 4)) = 0x504240;
                do { temp_t3_2 = var_t3 + 8; } while (0);
            }
            temp_t3 = temp_t3_2 + 8;
            (*(s32 *)((s8 *)var_t3 + 4)) = 0xFFFDF6FB;
            (*(s32 *)((s8 *)var_t3 + 0)) = 0xFCFFFFFF;
            (*(s32 *)((s8 *)var_t3 + 8)) = 0xFA000000;
            (*(s32 *)((s8 *)temp_t3_2 + 4)) = (s32) ((temp_t4 << 0x18) | (((temp_t4 >> 8) & 0xFF) << 0x10) | ((temp_t4 >> 8) & 0xFF00) | (temp_t4 >> 0x18));
            var_a1_2 = temp_t3;
            temp_t3 = var_a1_2; if ((temp_t0 < 0) || (var_a1 = temp_t3, (temp_t1 < 0))) {
                var_a0 = (*(s16 *)((s8 *)arg0 + 4)) + (*(u16 *)((s8 *)arg0 + 0xA));
                if (var_a0 < 0) {
                    var_t3_2 = temp_t3 + 8;
                    var_a0 = 0;
                }
                do {
                    var_v1 = (*(s16 *)((s8 *)arg0 + 6)) + (*(u16 *)((s8 *)arg0 + 0xC));
                        if (var_v1 < 0) {
                            var_v1 = 0;
                        }
                        var_a0 &= 0x3FF;
                        (*(s32 *)((s8 *)temp_t3_2 + 8)) = (s32) (((var_a0) << 0xE) | (((var_v1 & 0x3FF) * 4) | 0xF6000000));
                        __repair_phase_temp_v0 = (*(s16 *)((s8 *)arg0 + 4));
                        var_v0 = __repair_phase_temp_v0 & 0x3FF;
                        if (__repair_phase_temp_v0 <= 0) {
                            temp_v0 = 0;
                        } else {
                            goto block_26;
                        }
                        goto block_28;
                    do { once_0 = 0; } while (0);
                } while (once_0);
            }
            var_t3_2 = temp_t3 + 8;
            goto block_32;
            goto block_33;
        }
    } else {
        temp_a3 = (((u8) (*(u8 *)((s8 *)arg0 + 0x1E)) >> 2) & 0x3E) | ((((*(u8 *)((s8 *)arg0 + 0x1C)) << 8) & 0xF800) | (((*(u8 *)((s8 *)arg0 + 0x1D)) * 8) & 0x7C0)) | 1;
        if (temp_a1 & 4) {
            do { arg1 += 8;
            temp_t3 = arg1;
            temp_t3 = arg1 + 8;
            (*(s32 *)((s8 *)arg1 + 0)) = 0xB900031D;
            (*(s32 *)((s8 *)arg1 + 4)) = 0x552230;
            (*(s32 *)((s8 *)arg1 + 8)) = 0xB9000201;
            (*(s32 *)((s8 *)arg1 + 4)) = 4;
            (*(s32 *)((s8 *)arg1 + 8)) = 0xEE000000;
            var_t3_3 = temp_t3 + 8; } while (0);
            (*(s32 *)((s8 *)temp_t3 + 4)) = (s32) ((u32) (*(u16 *)((s8 *)arg0 + 8)) << 0x10);
        } else {
            var_t3_3 = arg1 + 8;
            (*(s32 *)((s8 *)arg1 + 0)) = 0xB900031D;
            (*(s32 *)((s8 *)arg1 + 4)) = 0x0F0A4000;
        }
        temp_t3 = var_t3_3 + 8;
        temp_a1_2 = (temp_a3 << 0x10) | temp_a3;
        (*(s32 *)((s8 *)var_t3_3 + 0)) = 0xF7000000;
        (*(s32 *)((s8 *)var_t3_3 + 4)) = temp_a1_2;
        if (0 > temp_t0) {
block_20:
block_21:
            temp_t3_2 = temp_t3 + 8;
            temp_t3_3 = temp_t3_2 + 8;
            var_a1_2 = temp_t3_3 + 8;
            temp_t4 = (*(u8 *)((s8 *)arg0 + 0x1C)) | (((*(u8 *)((s8 *)arg0 + 0x1D)) << 8) | 0xFF000000) | ((*(u8 *)((s8 *)arg0 + 0x1E)) << 0x10);
            (*(s32 *)((s8 *)temp_t3 + 0)) = 0xBA001402;
            (*(s32 *)((s8 *)temp_t3 + 4)) = 0;
            (*(s32 *)((s8 *)temp_t3 + 8)) = 0xFA000000;
            (*(s32 *)((s8 *)temp_t3_2 + 4)) = (s32) ((temp_t4 << 0x18) | (((temp_t4 >> 8) & 0xFF) << 0x10) | ((temp_t4 >> 8) & 0xFF00) | (temp_t4 >> 0x18));
            (*(s32 *)((s8 *)temp_t3_2 + 8)) = 0xFCFFFFFF;
            (*(s32 *)((s8 *)temp_t3_3 + 4)) = 0xFFFDF6FB;
            var_a0_2 = (*(s16 *)((s8 *)arg0 + 4)) + (*(u16 *)((s8 *)arg0 + 0xA));
            var_t3_2 = var_a1_2 + 8;
            if (var_a0_2 < 0) {
                var_a0_2 = 0;
            }
            var_v1_3 = (*(s16 *)((s8 *)arg0 + 6)) + (*(u16 *)((s8 *)arg0 + 0xC));
            if (var_v1_3 < 0) {
                var_v1_3 = 0;
            }
            (*(s32 *)((s8 *)temp_t3_3 + 8)) = (s32) (((var_a0_2 & 0x3FF) << 0xE) | (((var_v1_3 & 0x3FF) * 4) | 0xF6000000));
            temp_v0_2 = (*(s16 *)((s8 *)arg0 + 4));
            var_v0 = temp_v0_2 & 0x3FF;
            if (temp_v0_2 > 0) {
block_26:
                temp_v0 = var_v0 << 0xE;
            } else {
                temp_v0 = 0;
            }
block_28:
            temp_v0_3 = (*(s16 *)((s8 *)arg0 + 6));
            if (temp_v0_3 > 0) {
                temp_v0 |= (temp_v0_3 & 0x3FF) * 4;
            }
            (*(s32 *)((s8 *)var_a1_2 + 4)) = temp_v0;
        } else {
            if (temp_t1 >= 0) {
                if ((*(u32 *)((s8 *)arg0 + 0)) & 4) {
                    goto block_20;
                }
                temp_t3_2 = temp_t3 + 8;
                temp_t3_10 = temp_t3_2 + 8;
                (*(s32 *)((s8 *)var_t3_3 + 8)) = 0xF7000000;
                (*(s32 *)((s8 *)temp_t3 + 4)) = temp_a1_2;
                (*(s32 *)((s8 *)temp_t3 + 8)) = 0xBA001402;
                var_a1 = temp_t3_10;
                var_t3_2 = temp_t3_10 + 8;
                (*(s32 *)((s8 *)temp_t3_2 + 4)) = 0x300000;
block_32:
                (*(s32 *)((s8 *)var_a1 + 0)) = (s32) (((((*(s16 *)((s8 *)arg0 + 4)) + (*(u16 *)((s8 *)arg0 + 0xA))) & 0x3FF) << 0xE) | (((((*(s16 *)((s8 *)arg0 + 6)) + (*(u16 *)((s8 *)arg0 + 0xC))) & 0x3FF) * 4) | 0xF6000000));
                (*(s32 *)((s8 *)var_a1 + 4)) = (s32) ((((u16) (*(s16 *)((s8 *)arg0 + 4)) & 0x3FF) << 0xE) | (((u16) (*(s16 *)((s8 *)arg0 + 6)) & 0x3FF) * 4));
            } else {
                goto block_21;
            }
        }
block_33:
        (*(s32 *)((s8 *)var_t3_2 + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)var_t3_2 + 4)) = 0;
        gfxDlCursor = var_t3_2 + 8;
    }
    return gfxDlCursor;
}
