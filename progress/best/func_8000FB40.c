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

s32 averageFrames();
extern s32 blinkFrameCount;
extern char D_8007BB04[];
extern s32 workBuffer;

void func_8000FB40(void) {
    int named_sum;
    char *__base_D_8007BB04;
int __repair_literal;

    s32 temp_s3;
    s32 var_s1;
    s32 var_s4;
    u16 *temp_s0;
    u16 *temp_s1;
    u16 *temp_s2;
    s32 temp;

    var_s4 = 1;
__repair_literal = 1;

    if ((blinkFrameCount - 1) > __repair_literal) {
        var_s1 = 1 * 2;
        for (;;)
        {
        {
            __base_D_8007BB04 = D_8007BB04;
            temp_s1 = var_s1 + __base_D_8007BB04;
            var_s1 = var_s4 + 4;
            temp_s2 = (var_s1 * 2) + __base_D_8007BB04;
            do { do { do { do { temp_s0 = ((var_s4 + 2) * 2) + __base_D_8007BB04; } while (0); } while (0); } while (0); } while (0);
            do { do { do { do { do { averageFrames(workBuffer + (*temp_s1 * 0x48), workBuffer + (*temp_s2 * 0x48), workBuffer + (*temp_s0 * 0x48)); } while (0); } while (0); } while (0); } while (0); } while (0);
            do { do { do { do { averageFrames(workBuffer + (*temp_s1 * 0x48), workBuffer + (*temp_s0 * 0x48), workBuffer + (*(u16 *)(((named_sum = var_s4 + 1) + ((var_s4 + 1) * 1)) + __base_D_8007BB04) * 0x48)); } while (0); } while (0); } while (0); } while (0);
            averageFrames(workBuffer + (*temp_s0 * 0x48), workBuffer + (*temp_s2 * 0x48), workBuffer + (*(u16 *)(((temp = var_s4 + 3) * 2) + __base_D_8007BB04) * 0x48));
            var_s4 = var_s1;
            var_s1 = var_s4 * 2;
        }
        if (var_s4 < (blinkFrameCount - 1))
        {
            continue;
        }
        break;
        }
    }
}
