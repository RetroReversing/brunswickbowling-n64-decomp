/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern s32 blinkFrameCount;
extern M2C_UNK D_8007B214;
extern M2C_UNK D_8007BB04;
extern s32 D_8007C3F4;
extern M2C_UNK frameRecs;
extern s32 D_8007CCD8;
extern s32 idleTimedOut;
extern u16 D_80099140;

typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
} Rec_func_8000F784_temp_v0;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
    s32 m48;
} Rec_func_8000F784_var_a1;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    char pad18[0x48];
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
    f64 m80;
    f64 m88;
    char pad90[0x4];
    s32 m94;
} Rec_func_8000F784_D_8007C458;
extern Rec_func_8000F784_D_8007C458 cameraFrame;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
} Rec_func_8000F784_temp_v0_2;

void func_8000F784(void) {
    u8 *symBase = (u8 *)&frameRecs;
    M2C_UNK *var_a1;
    s32 temp_v0_3;
    s32 var_a2;
    s32 var_a3;
    u16 *temp_v1;
    void *temp_v0;
    u16 *d_8007b214_base;

    var_a3 = 0xB;
    do { var_a1 = &frameRecs; } while (0);
    d_8007b214_base = (u16 *)&D_8007B214;
    { u16 *__fence_d_8007b214_base; do { __fence_d_8007b214_base = d_8007b214_base; } while (0); __fence_d_8007b214_base[blinkFrameCount] = (s16) ((s32) D_8007CCD8 >> 0x10); }
    ((u16 *) &D_8007BB04)[blinkFrameCount] = D_80099140;
    do {
var_a2 = D_8007CCD8 * 2;
    __repair_rows: {
        if (var_a2 < 0) {
            temp_v0 = (D_8007C3F4) + ((D_80099140 * 0x48));
            loop_goto_1:
            {
 (((Rec_func_8000F784_temp_v0 *) temp_v0)->m0) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m0);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m8) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m8);
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m10) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m10);
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m18) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m18);
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m20) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m20);
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m28) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m28);
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m30) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m30);
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m38) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m38);
            D_80099140 += 1;
            (((Rec_func_8000F784_temp_v0 *) temp_v0)->m40) = (f64) (((Rec_func_8000F784_var_a1 *) var_a1)->m40);
            do { var_a1 += 50; } while (0);
        } else {
            if ((((Rec_func_8000F784_var_a1 *) var_a1)->m48) == 0) {
                var_a3 -= 1;
            }
            do { var_a1 += 50; } while (0);
        }
        var_a2 *= 2;
    }
if ((s32) var_a1 < (s32) (symBase + 0x7D0)) goto __repair_rows;
} while (0);
    if (cameraFrame.m94 != 0) {
        temp_v1 = (blinkFrameCount * 2) + (u8 *)&D_8007B214;
        *temp_v1 |= 0x10;
        temp_v0 = (D_80099140 * 0x48) + D_8007C3F4;
        do { do { (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m0) = (f64) cameraFrame.m0;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m8) = (f64) cameraFrame.m8;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m10) = (f64) cameraFrame.m10;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m18) = (f64) cameraFrame.m60;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m20) = (f64) cameraFrame.m68;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m28) = (f64) cameraFrame.m70;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m30) = (f64) cameraFrame.m78;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m38) = (f64) cameraFrame.m80; } while (0); } while (0);
        D_80099140 += 1;
        (((Rec_func_8000F784_temp_v0_2 *) temp_v0)->m40) = (f64) cameraFrame.m88;
    } else {
        var_a3 -= 1;
    }
    temp_v0_3 = blinkFrameCount + 1;
    blinkFrameCount = temp_v0_3;
    if ((temp_v0_3 >= 0x478) || ((D_80099140 + var_a3) >= 0x8F0)) {
        idleTimedOut = 1;
    }
}
