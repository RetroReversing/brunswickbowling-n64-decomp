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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern int D_8007D704;
s32 packPlayerRecord();
s32 func_80011D9C();
void buildPlayerRecord(void *arg0, void *arg1);
extern char promptRec[];
extern const s32 D_8007DA40;
extern char playerRecs[];
extern char playerConfigs[];
extern char playerConfigTable[];
extern char playerNames[];

void func_80031404(void *arg0) {
    s32 once_0;
  char *__repair_entry_var_s0_2;
    char *var_a0;
    char *var_s0;
    char *var_s0_2;
    
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s1;
    s32 var_t0;
    s32 var_v0;
    s32 var_v1;
    u8 var_a1_2;
    void *var_s2_2;
    void *var_s2_3;

    var_s1 = 0;
    __repair_entry_var_s0_2 = playerRecs;
    var_s0 = playerNames;
loop_1:
    if (var_s1 < D_8007DA40) {
        packPlayerRecord(var_s0, __repair_entry_var_s0_2, 1);
        var_v1 = D_8007D704 == 0 && M2C_FIELD(var_s0, u8 *, 0x18) == 2;
        if (var_v1 != 0) {
            func_80011D9C(var_s0);
        }
        __repair_entry_var_s0_2 += 0x1C4;
        var_s0 += 0x5C;
        var_s1 += 1;
        goto loop_1;
    }
join_0:
    var_s0_2 = playerConfigs;
    { u8 *bp = playerNames; var_s2_2 = (void *)(bp); var_s2_2 = (void *)((char *)var_s2_2 + (s32)(var_s1 * 0x5C)); }
for (;;)
{
    var_t0 = 0;
    if ((s32) var_s0_2 < (s32) (playerConfigs + 0xA8)) {
        var_a1 = 0;
        var_a0 = playerNames;
do {
        __repair_entry_var_s0_2 = var_s0_2;
    } while (0);
for (;;)
{
        if (var_a1 < D_8007DA40) {
            var_t0 = 1;
            var_a0 += 0x5C;
            if (M2C_FIELD(var_a0, u8 *, 0x19) != (M2C_FIELD(__repair_entry_var_s0_2, u8 *, 4) - 1)) {
                var_a1 += 1;
                continue;
            }
        }
break;
}
        if (var_t0 == 0) {
            buildPlayerRecord(var_s2_2, var_s0_2);
            var_s2_2 += 0x5C;/*__repair_loop_weight*/do {
            var_s1 += 1;} while (0);
        }
        var_s0_2 += 0x18;
        continue;
    }
break;
}
    var_a1_2 = M2C_FIELD(arg0, u8 *, 0x4B);
    if (var_s1 < 0x64) {
        { var_s2_3 = ((u8 *) playerNames) + var_s1 * 0x5C; }
        __repair_rows: {
            temp_s0 = var_a1_2 & 0xFF;
            buildPlayerRecord(var_s2_3, (void *)((temp_s0 * 0x18) + playerConfigTable));
            temp_v1 = temp_s0 + 1;
            var_v0 = temp_v1;
            if (temp_v1 < 0) {
                var_v0 = temp_s0 + 0x80;
            }
            var_a1_2 = temp_v1 - (var_v0 & 0x180);
            var_s1 += 1;
            var_s2_3 += 0x5C;
        }
if (var_s1 < 0x64) goto __repair_rows;
    }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
}
