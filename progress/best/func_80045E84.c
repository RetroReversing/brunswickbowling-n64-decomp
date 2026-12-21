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

extern int D_8008F354;
extern unsigned char D_8008F357;
s32 randRange();
extern s32 lastSoundVariant;
extern s32 soundVariantMin;
extern s32 soundVariantMax;
extern s32 D_8008F358;
extern s32 D_8008F35C;
extern char D_8008F360[];

typedef struct { unsigned char head[0x3]; unsigned char field; } __repair_view3_u8;
s32 func_80045E84(s32 arg0, s32 arg1, s32 *arg2) {
    s32 *var_a2;
    s32 cmpFlag;
    s32 temp_v0;
    
    
    s32 var_a1;
    u8 *var_a0;
    u8 temp_v0_2;

    var_a2 = arg2;
    if ((soundVariantMax == -1) || (soundVariantMin >= (soundVariantMax - 1))) {
        var_a2 = (s32 *) soundVariantMin;
        D_8008F358 = soundVariantMax;
        D_8008F354 = (s32) var_a2;
        D_8008F35C = 0;
    } else {
        if (D_8008F35C != 0) {
            var_a1 = 0;
            if (D_8008F354 == soundVariantMin) {
                if (D_8008F358 != soundVariantMax) {
                    goto block_6;
                }
            } else {
                goto block_7;
            }
        } else {
block_6:
            var_a1 = 0;
block_7:
            var_a2 = &D_8008F35C;
            D_8008F354 = (s32) soundVariantMin;
            D_8008F358 = soundVariantMax;
            do { D_8008F35C = (temp_v0 = soundVariantMax - soundVariantMin); } while (0);cmpFlag = temp_v0 <= 0; 
            if (!cmpFlag) {
                do {
                    do { *(var_a1 + D_8008F360) = (((__repair_view3_u8 *)&D_8008F354)->field) + var_a1;
                    var_a1 += 1; } while (0);
                } while (var_a1 < D_8008F35C);
            }
        }
        do {
            temp_v0 = randRange(D_8008F35C);
            var_a2 = (s32 *) *(temp_v0 + D_8008F360);
            var_a1 = temp_v0;
        } while (var_a2 == lastSoundVariant);
        if (var_a1 < 0xB) {
            for (var_a0 = var_a1 + D_8008F360; ; ) {
                temp_v0 = var_a1 + 1;
                temp_v0_2 = *(temp_v0 + D_8008F360);
                var_a1 = temp_v0;temp_v0=0;
                *var_a0 = temp_v0_2;
                var_a0 = var_a1 + D_8008F360;
                if (var_a1 >= 0xB) break;
            }
        }
        D_8008F35C -= 1;
    }
    lastSoundVariant = (s32) var_a2;
    return (s32) var_a2;
}
