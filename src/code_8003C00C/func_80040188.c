#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK sprintfToBuffer();      /* extern */
extern M2C_UNK D_80079180;
extern M2C_UNK D_8007918C;
extern M2C_UNK D_800791A4;
extern M2C_UNK D_800791B4;
extern M2C_UNK D_800791C8;
extern s32 blinkTimer;
extern M2C_UNK bitEntryTable;

typedef struct { unsigned char pad[108]; int value; } __repair_field_6C;
s32 func_80040188(void *arg0, s32 arg1, u32 arg2) {
    s32 temp;
    s32 sel;
    s32 var_s1;
    s32 var_s3;
    s32 var_v1;
    void *temp_a0;

    var_s3 = 1;
    switch (arg2) {
  s32 temp2;
    case 0:
        if (M2C_FIELD((arg0 + ((arg1 << 2))), s32 *, 0x6C) == -2) {
            var_s1 = -1;
            sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_80079180);
        } else {
            var_s3 = 0;
        }
        temp = (arg0 + ((arg1 << 2)));
        temp = ~M2C_FIELD(temp, s32 *, 0x6C) != 0;
        var_v1 = temp;
        break;
    case 1:
        do { sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_8007918C, (&bitEntryTable)[arg1]); } while (0);
        temp2 = M2C_FIELD(arg0, s32 *, 0x8C);
        var_s1 = 0;
        var_v1 = 1;
        if (arg1 == temp2) {
            M2C_FIELD(arg0, s32 *, 0x8C) = -1;
        }
        break;
    case 10:
        do { sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_800791A4, (&bitEntryTable)[arg1]); } while (0);
        sel = M2C_FIELD(arg0, s32 *, 0x8C);
        var_s1 = -2;
        var_v1 = 1;
        if (arg1 == sel) {
            M2C_FIELD(arg0, s32 *, 0x8C) = -1;
        }
        break;
    case 2:
        sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_80079180);
        var_s1 = -1;
        if (arg1 == M2C_FIELD(arg0, s32 *, 0x8C)) {
            M2C_FIELD(arg0, s32 *, 0x8C) = -1;
        }
        var_v1 = 0;
        break;
    case 5:
        do { do { sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_800791B4, (&bitEntryTable)[arg1]); } while (0); } while (0);
        sel = M2C_FIELD(arg0, s32 *, 0x8C);
        var_s1 = 3;
        var_v1 = 1;
        if (arg1 == sel) {
            M2C_FIELD(arg0, s32 *, 0x8C) = -1;
        }
        break;
    case 9:
        var_s1 = 4;
        sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_800791B4, (&bitEntryTable)[arg1]);
        var_v1 = 1;
        break;
    case 7:
        sprintfToBuffer(arg0 + ((arg1 * 0x18) + 0xC), &D_800791C8, (&bitEntryTable)[arg1]);
        do { var_s1 = 1;
        var_v1 = 1;
        if (arg1 == M2C_FIELD(arg0, s32 *, 0x8C)) {
            M2C_FIELD(arg0, s32 *, 0x8C) = -1;
        } } while (0);
        break;
    default:
    other:
        sel = M2C_FIELD(arg0, s32 *, 0x8C);
        var_s1 = -2;
        var_v1 = 1;
        if (arg1 == sel) {
            M2C_FIELD(arg0, s32 *, 0x8C) = -1;
        }
        break;
    }
    if (var_s3 != 0) {
        temp_a0 = arg0 + (arg1 * 4);
        if (var_s1 != ((__repair_field_6C *)temp_a0)->value) {
            ((__repair_field_6C *)temp_a0)->value = var_s1;
            M2C_FIELD(temp_a0, s32 *, 0x7C) = (s32) blinkTimer;
        }
    }
    return var_v1;
}


