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

s32 func_8002D2D0();
s32 allOtherPlayersDone();
s32 sprintfToBuffer();
extern char D_80076C14[];
extern char D_80076C20[];
extern char D_80076C30[];
extern s32 playerCount;
extern s32 currentPlayer;
extern char playerNameTable[];

typedef struct { unsigned char pad_0[4]; int field_4; int field_8; int field_C; int field_10; int field_14; int field_18; int field_1C; int field_20; int field_24; int field_28; int field_2C; int field_30; } __repair_record_arg0;
void func_8002DF30(void *arg0) {
char *__repair_addr;

    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    
    s32 temp_s1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v1;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s0;

    var_s0 = M2C_FIELD(*(s32 *)((currentPlayer * 4) + playerNameTable), s32 **, 0x44);
    if (((__repair_record_arg0*)arg0)->field_4 != 0) {
        if (((__repair_record_arg0*)arg0)->field_8 != 0) {
            if (currentPlayer == (((__repair_record_arg0*)arg0)->field_C)) {
                if (M2C_FIELD(var_s0, s32 *, 0x118) != 0) {
                    ((__repair_record_arg0*)arg0)->field_30 = 1;
                } else {
                    ((__repair_record_arg0*)arg0)->field_30 = 0;
                }
                ((__repair_record_arg0*)arg0)->field_10 = (s32) currentPlayer;
            } else if (M2C_FIELD(var_s0, s32 *, 0x118) != 0) {
                if (((__repair_record_arg0*)arg0)->field_30 == 0) {
                    var_s1 = (((__repair_record_arg0*)arg0)->field_C);
for (;;)
{
                    if (var_s1 != currentPlayer) {
                        temp_s0 = M2C_FIELD(*(s32 *)((var_s1 * 4) + playerNameTable), s32 **, 0x44);
                        var_v1 = 0;
                        if (M2C_FIELD(temp_s0, s32 *, 0x114) == 0) {
                            var_v1 = M2C_FIELD(temp_s0, s32 *, 0x118) == 0;
                        }
                        if (var_v1 != 0) {
                            sprintfToBuffer(arg0 + ((var_s1 * 0x18) + 0x34), D_80076C14);
                            M2C_FIELD(temp_s0, s32 *, 0x114) = 1;
                            ((__repair_record_arg0*)arg0)->field_28 -= 1;
                        }
                        var_s1 = (s32) (var_s1 + 1) % (s32) playerCount;
                        continue;
                    }
break;
}
                    ((__repair_record_arg0*)arg0)->field_30 = 1;
                }
                ((__repair_record_arg0*)arg0)->field_10 = (s32) currentPlayer;
                ((__repair_record_arg0*)arg0)->field_14 = (s32) ((__repair_record_arg0*)arg0)->field_2C;
            } else {
                temp_s1 = ((__repair_record_arg0*)arg0)->field_30;
                if (temp_s1 == 1) {
                    sprintfToBuffer(arg0 + ((currentPlayer * 0x18) + 0x34), D_80076C14);
                    M2C_FIELD(var_s0, s32 *, 0x114) = temp_s1;
                    ((__repair_record_arg0*)arg0)->field_28 -= 1;
                }
            }
            if (((__repair_record_arg0*)arg0)->field_28 == 1) {
__repair_addr = (char *)(((((__repair_record_arg0*)arg0)->field_10) * 4) + playerNameTable);

                temp_s0_2 = M2C_FIELD(*(s32 *)(__repair_addr), s32 **, 0x44);
                var_a3 = 0;
                if ((((__repair_record_arg0*)arg0)->field_18) >= 2) {
                    var_a3 = 0x73;
                }
                sprintfToBuffer(arg0 + (((((__repair_record_arg0*)arg0)->field_10) * 0x18) + 0x34), D_80076C20, (((__repair_record_arg0*)arg0)->field_18), var_a3);
                var_a3 = ((__repair_record_arg0*)arg0)->field_18;
                ((__repair_record_arg0*)arg0)->field_20 = var_a3;
                func_8002D2D0(temp_s0_2, var_a3, ((__repair_record_arg0*)arg0)->field_14);
                ((__repair_record_arg0*)arg0)->field_24 = (((__repair_record_arg0*)arg0)->field_1C);
                M2C_FIELD(temp_s0_2, s32 *, 0x110) += ((__repair_record_arg0*)arg0)->field_24;
                ((__repair_record_arg0*)arg0)->field_18 = 0;
                ((__repair_record_arg0*)arg0)->field_1C = 0;
            }
        } else {
            var_s1_2 = 1;
            if (M2C_FIELD(var_s0, s32 *, 0x118) != 0) {
                if (((__repair_record_arg0*)arg0)->field_30 == 1) {
                    var_a3_2 = 0;
                    if ((((__repair_record_arg0*)arg0)->field_18) >= 2) {
                        var_a3_2 = 0x73;
                    }
                    sprintfToBuffer(arg0 + ((currentPlayer * 0x18) + 0x34), D_80076C30, (((__repair_record_arg0*)arg0)->field_18), var_a3_2);
                    ((__repair_record_arg0*)arg0)->field_30 = 2;
                    return;
                }
                if (allOtherPlayersDone(arg0, currentPlayer) != 0) {
                    var_a3_3 = 0;
                    ((__repair_record_arg0*)arg0)->field_30 = 1;
                    ((__repair_record_arg0*)arg0)->field_10 = (s32) currentPlayer;
                    if ((((__repair_record_arg0*)arg0)->field_18) >= 2) {
                        var_a3_3 = 0x73;
                    }
                    sprintfToBuffer(arg0 + ((currentPlayer * 0x18) + 0x34), D_80076C20, (((__repair_record_arg0*)arg0)->field_18), var_a3_3);
                    ((__repair_record_arg0*)arg0)->field_20 = (s32) ((__repair_record_arg0*)arg0)->field_18;
                    { func_8002D2D0(var_s0, ((__repair_record_arg0*)arg0)->field_18, (((__repair_record_arg0*)arg0)->field_2C));
                ((__repair_record_arg0*)arg0)->field_24 = (((__repair_record_arg0*)arg0)->field_1C);
                M2C_FIELD(var_s0, s32 *, 0x110) += ((__repair_record_arg0*)arg0)->field_24;
                ((__repair_record_arg0*)arg0)->field_18 = 0;
                ((__repair_record_arg0*)arg0)->field_1C = 0;
                if (((__repair_record_arg0*)arg0)->field_2C == 0xB) {
                    ((__repair_record_arg0*)arg0)->field_28 = var_s1_2;
                } return; }
                }
                ((__repair_record_arg0*)arg0)->field_30 = 1;
                ((__repair_record_arg0*)arg0)->field_10 = (s32) currentPlayer;
                ((__repair_record_arg0*)arg0)->field_14 = (s32) ((__repair_record_arg0*)arg0)->field_2C;
                return;
            }
            var_s1_2 = ((__repair_record_arg0*)arg0)->field_30;
            if ((var_s1_2 == 1) && (allOtherPlayersDone(arg0, currentPlayer) != 0)) {
                var_a3_4 = 0;
                if ((((__repair_record_arg0*)arg0)->field_18) >= 2) {
                    var_a3_4 = 0x73;
                }
                sprintfToBuffer(arg0 + ((((__repair_record_arg0*)arg0)->field_10 * 0x18) + 0x34), D_80076C20, (((__repair_record_arg0*)arg0)->field_18), var_a3_4);
                var_s0 = M2C_FIELD(*(s32 *)((((__repair_record_arg0*)arg0)->field_10 * 4) + playerNameTable), s32 **, 0x44);
                ((__repair_record_arg0*)arg0)->field_20 = (s32) ((__repair_record_arg0*)arg0)->field_18;
                func_8002D2D0(var_s0, ((__repair_record_arg0*)arg0)->field_18, (((__repair_record_arg0*)arg0)->field_14));
                ((__repair_record_arg0*)arg0)->field_24 = (((__repair_record_arg0*)arg0)->field_1C);
                M2C_FIELD(var_s0, s32 *, 0x110) += ((__repair_record_arg0*)arg0)->field_24;
                ((__repair_record_arg0*)arg0)->field_18 = 0;
                ((__repair_record_arg0*)arg0)->field_1C = 0;
                if (((__repair_record_arg0*)arg0)->field_2C == 0xB) {
                    ((__repair_record_arg0*)arg0)->field_28 = var_s1_2;
                }
            }
        }
    }
}
