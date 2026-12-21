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

M2C_UNK initTempoEvent(M2C_UNK *, M2C_UNK **, s32, M2C_UNK, s32); /* extern */
M2C_UNK listInsertAfter(M2C_UNK *, void **);          /* extern */
extern M2C_UNK D_80075CC4;
extern M2C_UNK tempoEventTable;

typedef struct { unsigned char pad_0[8]; int field_8; unsigned char pad_C[4]; void * field_10; unsigned char pad_14[48]; int field_44; unsigned short field_48; short field_4A; short field_4C; } __repair_record_arg0;
void func_800233FC(void *arg0, M2C_UNK arg1) {
    s32 sp1C;
    M2C_UNK *sp20;
    s32 sp24;
    M2C_UNK *sp28;
    M2C_UNK *sp30;
    M2C_UNK *sp38;
    void *sp40;
    M2C_UNK *temp_a0;
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    s32 temp_s0;
    s32 temp_a2;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    u16 var_a1;
    void **temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    do { temp_v0 = ((__repair_record_arg0*)arg0)->field_10; } while (0);
    /*__repair_loop_weight*/do { var_s3 = 0x53; } while (0);
    if (M2C_FIELD(temp_v0, s32 (**)(void *), 0x74)(arg0 + M2C_FIELD(temp_v0, s16 *, 0x70)) == 6) {
        do { var_s3 = 0x4B; } while (0);
    }
    do { temp_v0_2 = ((__repair_record_arg0*)arg0)->field_10; } while (0);
    temp_s0 = ((__repair_record_arg0*)arg0)->field_4A;
    do { if (M2C_FIELD(temp_v0_2, s32 (**)(void *), 0x74)(arg0 + M2C_FIELD(temp_v0_2, s16 *, 0x70)) >= temp_s0) {
        var_a1 = (u16) ((__repair_record_arg0*)arg0)->field_4A;
        var_v0 = var_a1 << 0x10;
    } else {
        temp_v0_3 = ((__repair_record_arg0*)arg0)->field_10;
        var_a1 = M2C_FIELD(temp_v0_3, s32 (**)(void *), 0x74)(arg0 + M2C_FIELD(temp_v0_3, s16 *, 0x70));
        var_v0 = var_a1 << 0x10;
    }
    ((__repair_record_arg0*)arg0)->field_48 = var_a1;
    if (((__repair_record_arg0*)arg0)->field_4A < (((__repair_record_arg0*)arg0)->field_4C + (var_v0 >> 0x10))) {
        ((__repair_record_arg0*)arg0)->field_4C = (s16) ((u16) ((__repair_record_arg0*)arg0)->field_4A - var_a1);
    }
    do { var_a1_2 = 0; } while (0);
    var_a0 = &tempoEventTable; } while (0);
loop_8:
    if (var_a1_2 < 0xC) {
        do { var_a1_2 += 1; } while (0);
        if (((__repair_record_arg0*)arg0)->field_8 != (arg0 + 8)) {
            M2C_FIELD(M2C_FIELD(var_a0, void **, 0), void ***, 4) = (void **) M2C_FIELD(var_a0, void ***, 4);
            temp_v1 = M2C_FIELD(var_a0, void ***, 4);
            temp_v0_4 = M2C_FIELD(var_a0, void **, 0);
            do { var_a0 += 19; } while (0);
            *temp_v1 = temp_v0_4;
            goto loop_8;
        }
    }
    do { do { do { var_s1 = 0; } while (0); } while (0); } while (0);
    if ((s16) ((__repair_record_arg0*)arg0)->field_48 > 0) {
        var_s0 = &tempoEventTable;
loop_13:
        if (var_s1 < (s16) ((__repair_record_arg0*)arg0)->field_48) {
            sp20 = var_s0;
            sp38 = var_s0;
            sp30 = var_s0;
            sp40 = arg0 + 8;
            var_s3 += 0x13;
            listInsertAfter(var_s0, &sp40);
            temp_a0 = var_s0;
            sp28 = sp30;
            sp30 = sp20;
            var_s0 += 19;
            temp_a2 = ((__repair_record_arg0*)arg0)->field_4C + var_s1;
            initTempoEvent(temp_a0, ((__repair_record_arg0*)arg0)->field_44 + (temp_a2 * 0x10), temp_a2, arg1, var_s3);
            do { do { do { var_s1 += 1; } while (0); } while (0); } while (0);
            goto loop_13;
        }
    } else {
        sp30 = M2C_FIELD(&D_80075CC4, M2C_UNK **, 0);
        sp1C = M2C_FIELD(&D_80075CC4, s32 *, 4);
        sp20 = M2C_FIELD(&D_80075CC4, M2C_UNK **, 8);
        sp24 = M2C_FIELD(&D_80075CC4, s32 *, 0xC);
        initTempoEvent(&tempoEventTable, &sp30, 0, arg1, var_s3);
    }
}
