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

s32 dmaReadUnaligned();
s32 memsetBytes();
extern u32 scoreRecordCount;
extern s32 D_8009DA68;
extern s32 *scoreRecords;
extern s32 *D_8009DA74;
extern char scoreRecordsRom[];

typedef struct { int field_0; unsigned char pad_4[4]; int field_8; } __repair_record_var_s0;
s32 *func_8005087C(u8 *arg0) {
    __typeof__(scoreRecordCount) mode;
    char sp10[0x8];
    char *var_s0;
    char *var_s1;
    u32 var_a0;
    
    u8 *var_v0;
    u8 temp_v1;
    u8 temp;
    s8 *temp2;


    memsetBytes(sp10, 0, 8);
    var_v0 = arg0;
    /*__repair_loop_weight*/{ var_a0 = 0; }
    for (;;) {
        temp = *var_v0;
            temp_v1 = temp;
            { s8 *__loop_base = (s8 *)sp10 + 0;
            if (temp_v1 != 0) {
                *(sp10 + var_a0) = temp_v1;
                { do { var_a0 += 1; } while (0); }
                var_v0 = arg0 + var_a0;
                if (var_a0 < 8U) {
                    { long long phantom_wide = var_a0; }
                    continue;
                }
            }
            { do { var_a0 = 0; } while (0); }
            var_s1 = scoreRecords;
            do { do { mode = scoreRecordCount; } while (0); } while (0);
            if (mode != 0) {
                { char *m = var_s1;
                var_s0 = m + 0x18;
loop_5:
                if ((*(s32 *)(__loop_base)) != *(s32 *)m) {
                    { do { var_a0 += 1; } while (0); }
                    goto block_14;
                }
                }
                temp2 = (s8 *)sp10;
                if ((*(s32 *)(temp2 + 4)) == (*(s32 *)((s8 *)var_s0 + (-0x14)))) {
                D_8009DA74 = var_s1;
                if ((((__repair_record_var_s0*)var_s0)->field_8) & 7) {
                    { dmaReadUnaligned((*(s32 *)((s8 *)var_s0 + (-4))) + scoreRecordsRom, &D_8009DA68, 4); }
                    { { { (((__repair_record_var_s0*)var_s0)->field_0) = D_8009DA68; } } }
                }
                return var_s1;
            }
                else {
                    { do { var_a0 += 1; } while (0); }
block_14:
                    var_s0 += 0x28;
                    { { var_s1 += 0x28; } }
                    if (var_a0 >= (u32) scoreRecordCount) {
                        goto block_15;
                    }
                    goto loop_5;
                }}
block_15:
            return NULL;
        }
        break;
    }
 }
