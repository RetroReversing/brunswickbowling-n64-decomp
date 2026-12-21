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

s32 setTempoEventLayout();
void *getPakEntry();
extern s32 D_8007DA40;
extern char playerRecs[];
extern char tempoEventTable[];
extern char D_800837A0[];
extern char saveStream[];
extern char D_8008B038[];

void func_8001ED08(void *arg0) {
    s32 *var_a1_2;
    char *var_a2;
    s32 var_s1;
    s32 var_a1;
    s32 var_a3;
    s32 var_t2;
    void *temp_t0;
    void *temp_v0;

    if (arg0 == D_800837A0)
    {
      s32 temp_s0;
        __repair_rows: { var_s1 = (*(s16 *)((s8 *)arg0 + 0x4C)); }
if (0) goto __repair_rows;
for (;;)
{
        temp_v0 = (*(void **)((s8 *)arg0 + 0x10));
        do { do { do { temp_s0 = (*(s16 *)((s8 *)arg0 + 0x4C)); } while (0); } while (0); } while (0);
        if (var_s1 < (temp_s0 + (*(s32 (**)(void *))((s8 *)temp_v0 + 0x74))(arg0 + (*(s16 *)((s8 *)temp_v0 + 0x70)))))
        {
            temp_t0 = getPakEntry(saveStream, var_s1);
            do { var_t2 = 0; } while (0);
            var_a2 = playerRecs;
            /*__repair_loop_weight*/do {do {do { var_a3 = 0; } while (0);} while (0);} while (0);
for (;;)
{
            var_a1 = 0;
            if (var_a3 < D_8007DA40)
            {
                if ((*(u8 *)((s8 *)var_a2 + 8)) == (*(u8 *)((s8 *)temp_t0 + 0)))
                {
                    do { do { { void *__fence_temp_t0; do { __fence_temp_t0 = temp_t0; } while (0); var_a1_2 = (void *) (*(u8 *)((s8 *)(var_a2 + 8) + 1)); var_a1 = (u32) var_a1_2 == (*(u8 *)((s8 *)__fence_temp_t0 + 1)); } } while (0); } while (0);
                }
                if (var_a1 != 0)
                {
                    var_t2 = 1;
                }
                else
                {
                    var_a2 += 226;
                    var_a2 += 226;
                    var_a3 += 1;
                    continue;
                }
            }
break;
}
            var_a1_2 = NULL;
            if (var_t2 != 0)
            {
                var_a1_2 = D_8008B038;
            }
            do { setTempoEventLayout(((var_s1 - (*(s16 *)((s8 *)arg0 + 0x4C))) * 0x4C) + tempoEventTable, var_a1_2, -1, -1, 1); } while (0);
            var_s1 += 1;
            continue;
        }
break;
}
    }
}
