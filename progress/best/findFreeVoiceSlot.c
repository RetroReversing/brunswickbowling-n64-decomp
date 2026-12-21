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

s32 claimVoiceSlot(s32, M2C_UNK, s16);               /* extern */
s32 countVoiceChannelsForSound(s32);                             /* extern */
extern s16 D_8008C9C8;
extern s32 blinkTimer;

s16 findFreeVoiceSlot(s32 arg0, M2C_UNK arg1) {
    s16 temp_v1;
    s16 var_s2;
    s16 var_v0;
    s32 temp_v0;
    
    s32 var_v1;
    void *temp_s0;
    void *temp_v1_2;
    int temp;
int __repair_constant;

    var_s2 = 1;
__repair_constant = -1;
loop_1:
    if (var_s2 < 0x11) {
        __repair_rows: { do { { var_v0 = (-1); } } while (0); }
if (0) goto __repair_rows;
        { temp = D_8008C9C8 + var_s2; }
        temp_v0 = temp;
        var_v1 = temp_v0;
        if (temp_v0 < 0) {
            var_v1 = temp_v0 + 0xF;
        }
        temp_v1 = temp_v0 - ((var_v1 >>= 4) * 0x10);
        do { do { { temp_s0 = arg0 + (temp_v1 * 4); } } while (0);
        if (M2C_FIELD(temp_s0, void **, 4) != NULL) {
            if (countVoiceChannelsForSound(M2C_FIELD(temp_s0, s32 *, 0x140)) != 0) {
                var_s2 += 1;
                goto loop_1;
            }
            if (M2C_FIELD(temp_s0, s32 *, 0xB4) == blinkTimer) {
                var_s2 += 1;
                goto loop_1;
            }
            temp_v1_2 = M2C_FIELD(temp_s0, void **, 4);
            if (M2C_FIELD(temp_v1_2, s16 *, 0xE) == temp_v1) {
                M2C_FIELD(temp_v1_2, s16 *, 0xE) = __repair_constant;
                var_v1 = var_s2 << 0x10;
                goto block_16;
            }
            var_v1 = var_s2 << 0x10;
            goto block_16;
        } } while (0);
block_15:
        var_v1 = var_s2 << 0x10;
block_16:
        if ((var_v1 >> 0x10) >= 0x11) {
            return -1;
        }
        do { { D_8008C9C8 = temp_v1; } } while (0);
        do { { var_v0 = claimVoiceSlot(arg0, arg1, temp_v1); } } while (0);
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
