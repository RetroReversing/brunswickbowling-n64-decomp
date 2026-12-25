#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

extern int blinkFrameCount;
extern unsigned short D_8007B212;
s32 updatePinPoses();
extern s32 blinkTimer;

typedef struct { unsigned char head[0x2]; unsigned short field; } __repair_view2_u16;
/* Works out the blink frame from blinkTimer, clamps it to the frame count, and calls updatePinPoses when the frame changes. Returns 1 when the frame did not wrap or clamp. */ /* Works out the blink frame from blinkTimer, clamps it to the frame count, and calls updatePinPoses when the frame changes; returns 1 when the frame did not change. */ s32 func_80032CE8(void *obj) {
    s16 rawFrame;
    s16 frame;
    s32 var_v0;
    s32 __repair_var_v0_1;
    u32 rate;
    u32 var_s0;

    rate = M2C_FIELD(obj, u32 *, 0x2DC);
    var_v0 = ((u32) ((blinkTimer - M2C_FIELD(obj, s32 *, 0x2E4)) * rate) / (u32) M2C_FIELD(obj, u32 *, 0x2E0));  rawFrame = var_v0 + 1;
    frame = rawFrame;
    var_s0 = 0;
    if (rawFrame <= 0) {
{
        frame = 1;
        var_s0 = rate >> 0x1F;
}
} else if (rawFrame >= blinkFrameCount) {
        var_s0 = (s32) rate > 0;
        frame = (((__repair_view2_u16 *)&blinkFrameCount)->field) - 1;
    }
    if (frame != M2C_FIELD(obj, s16 *, 0x2FA)) {/*__repair_call_balance*/if(var_s0){
        updatePinPoses(obj, (u16)frame);}else{
        updatePinPoses(obj, (u16)frame);}
    }
    __repair_var_v0_1 = var_s0 ^ 1; 
    return __repair_var_v0_1;
}

