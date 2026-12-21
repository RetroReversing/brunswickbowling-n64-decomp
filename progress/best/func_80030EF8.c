/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void buildPlayerRecord(s32, s32); /* matched callee */
void resetActiveSelection(s32); /* matched callee */
void listInsertAfter(void *, void **); /* matched callee */
u32 randRange(s32); /* matched callee */
M2C_UNK func_8002EA58(void);            /* extern */
M2C_UNK func_8003051C(void *, s32, s32, M2C_UNK);   /* extern */
s32 findTiebreakPartner(void *, s32); /* matched callee */
extern s32 D_8007DA40;
extern s32 playerCount;
extern M2C_UNK playerConfigs;
extern M2C_UNK playerNames;
extern M2C_UNK playerOrder;
extern M2C_UNK D_80081A6C;
extern M2C_UNK blinkListHead;
extern s32 playerPinRecords;
extern M2C_UNK matchStateBlock;
extern M2C_UNK matchModeState;
extern M2C_UNK gameState;

typedef struct { unsigned char pad[40]; int value; } __repair_field_28;
void func_80030EF8(void *arg0) {
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    void *sp38;
    M2C_UNK *var_a1;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_v0;
s32 __repair_result_temp_v0;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s1;
    s32 var_s2;
    s32 var_t0;
    s32 var_v1;
    u32 temp_s2;
    u8 temp_a1;
    u8 temp_v1;
    u8 var_a1_2;
    void *temp_a0;
    void *temp_v1_2;
    void *var_s0_2;
    void *join_arg;

    playerCount = 0;
    if (M2C_FIELD(&matchStateBlock, s32 *, 0x14) != 0) {
        func_8002EA58();
        resetActiveSelection((s32) (&blinkListHead));
        M2C_FIELD(M2C_FIELD(&matchModeState, M2C_UNK **, 0), void ***, 4) = (void **) M2C_FIELD(&matchModeState, void ***, 4);
        *M2C_FIELD(&matchModeState, void ***, 4) = M2C_FIELD(&matchModeState, M2C_UNK **, 0);
        sp18 = (s32) (&blinkListHead);
        sp30 = (s32) (&blinkListHead);
        sp28 = (s32) (&blinkListHead);
        sp38 = (u8 *)&gameState + 8;
        listInsertAfter((&blinkListHead), &sp38);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
            if (playerPinRecords != 0) {
                if (D_8007DA40 != 1) {
                    goto block_17;
                }
                playerCount = D_8007DA40;
                /*__repair_loop_weight*/do {do {do { var_s1 = 1; } while (0);} while (0);} while (0);
                var_s0_2 = (u8 *)&playerNames + 0x5C;
for (;;)
{
                if (var_s1 < 4) {
                    s32 var_a0_a1;
                    var_a0_a1 = randRange(7) + 1;
                    do {
                        var_t0 = 0;
                        var_a3 = 0;
                        var_a1 = &playerNames;
                        temp_a2 = var_a0_a1 % 7;
                        for (;;) {
                            if (var_a3 < playerCount) {
                                temp_v1 = M2C_FIELD(var_a1, u8 *, 0x19);
                                var_a1 += 23;
                                if (temp_v1 != (*(u8 *)((u32)(u8 *)&playerConfigs + (u32)temp_a2 * 0x18U + 4U) - 1)) {
                                    var_a3 += 1;
                                    continue;
                                }
                                var_t0 = 1;
                            }
                            break;
                        }
                        var_a0_a1 = temp_a2 + 1;
                    } while (var_t0 != 0);
                    buildPlayerRecord((s32) var_s0_2, (s32)((u32)(u8 *)&playerConfigs + (u32)temp_a2 * 0x18U));
                    M2C_FIELD(var_s0_2, s32 *, 0x50) = 0;
                    M2C_FIELD(var_s0_2, s32 *, 0x4C) = 0;
                    M2C_FIELD(var_s0_2, s32 *, 0x48) = 0;
                    var_s0_2 += 0x5C;
                    var_s1 += 1;
                    playerCount += 1;
                    continue;
                }
break;
}
            } else {
block_17:
                playerCount = D_8007DA40;
            }
            var_s0_3 = 0;
            if (playerCount > 0) {
                do {
                    func_8003051C(arg0, var_s0_3, var_s0_3, 1);
                    var_s0_3 += 1;
                } while (var_s0_3 < playerCount);
            }
        } else {
            __repair_result_temp_v0 = M2C_FIELD(arg0, s32 *, 0x44);
            switch (__repair_result_temp_v0) {
            case 1:
            case 2:
            case 3:
                var_s2 = 0;
                var_s0_4 = 0;
                var_s1_2 = &playerNames;
                playerCount = D_8007DA40;
loop_27:
                if (var_s0_4 < 0x64) {
                    if (((__repair_field_28 *)var_s1_2)->value != 0) {
                        func_8003051C(arg0, var_s0_4, var_s2, 1);
                        var_s2 += 1;
                    }
                    var_s1_2 += 23;
                    var_s0_4 += 1;
                    goto loop_27;
                }
                break;
            case 4:
                var_s0_5 = 0;
loop_32:
                temp_s2 = (u32)(u8 *)&D_80081A6C + (u32)var_s0_5;
                if (var_s0_5 < (s32) M2C_FIELD(arg0, u8 *, 0x48)) {
                    temp_v1_2 = (void *)((u32)(u8 *)&playerNames + (u32)*(u8 *)temp_s2 * 0x5CU);
                    var_a0 = 0;
                    if (((__repair_field_28 *)temp_v1_2)->value != 0) {
                        var_a0 = M2C_FIELD(arg0, u8 *, 0x49) == M2C_FIELD(temp_v1_2, u8 *, 0x42);
                    }
                    if (var_a0 == 0) {
                        var_s0_5 += 1;
                        goto loop_32;
                    }
                    temp_v0 = findTiebreakPartner(arg0, var_s0_5);
                    temp_s0 = (temp_v0 + var_s0_5) & 1;
                    func_8003051C(arg0, (s32)*(u8 *)temp_s2, temp_s0, 1);
                    join_arg = arg0;
                    var_a1_2 = *(u8 *)((u32)(u8 *)&D_80081A6C + (u32)temp_v0);
                    var_a2 = temp_s0 ^ 1;
block_44:
                    func_8003051C(join_arg, (s32) var_a1_2, var_a2, 1);
                    playerCount = 2;
                }
                break;
            case 5:
                var_s0_6 = 0;
loop_38:
                if (var_s0_6 < (s32) M2C_FIELD(arg0, u8 *, 0x48)) {
                    temp_a1 = *(u8 *)(var_s0_6 + (u8 *)&playerOrder);
                    temp_a0 = (void *)((u32)(u8 *)&playerNames + (u32)temp_a1 * 0x5CU);
                    var_v1 = 0;
                    if (((__repair_field_28 *)temp_a0)->value != 0) {
                        var_v1 = M2C_FIELD(arg0, u8 *, 0x49) == M2C_FIELD(temp_a0, u8 *, 0x42);
                    }
                    if (var_v1 == 0) {
                        var_s0_6 += 1;
                        goto loop_38;
                    }
                    func_8003051C(arg0, (s32) temp_a1, 0, 1);
                    join_arg = arg0;
                    var_a2 = 1;
                    var_a1_2 = *(u8 *)((var_s0_6 ^ 1) + (u8 *)&playerOrder);
                    goto block_44;
                }
                break;
            case 6:
            case 7:
            case 8:
            case 9:
                func_8003051C(arg0, (s32) M2C_FIELD((M2C_FIELD(arg0, u8 *, 0x48) + (u8 *)&playerOrder), u8 *, -2), 0, 1);
                join_arg = arg0;
                var_a2 = 1;
                var_a1_2 = M2C_FIELD((M2C_FIELD(arg0, u8 *, 0x48) + (u8 *)&playerOrder), u8 *, -1);
                goto block_44;
            }
        }
        resetActiveSelection((s32) (&blinkListHead));
        M2C_FIELD(M2C_FIELD(&matchModeState, M2C_UNK **, 0), void ***, 4) = (void **) M2C_FIELD(&matchModeState, void ***, 4);
        *M2C_FIELD(&matchModeState, void ***, 4) = M2C_FIELD(&matchModeState, M2C_UNK **, 0);
        sp18 = (s32) (&blinkListHead);
        sp30 = (s32) (&blinkListHead);
        sp28 = (s32) (&blinkListHead);
        sp38 = (u8 *)&gameState + 8;
        listInsertAfter((&blinkListHead), &sp38);
    }
    sp20 = sp28;
}








