#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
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

M2C_UNK recordStatSample(s32, s32, s32);               /* extern */
extern s32 statsEnabled;

/* Records one event of the given kind on a stats block and feeds its value to the three child stats. */ void func_80012BD4(void *stats, s32 kind, s32 value, s32 target) {
    u16 oldTotalA2;
    u16 oldTotalB2;
    u16 oldTotalA;
    u16 oldTotalB;
    s32 child;
    s32 child2;
    s32 j;
    s32 i;
    void *kindSlot;
    
    void *slot;
    u16 copyTotalA;
    if (statsEnabled != 0) {
        i = 0;
        slot = stats;
        M2C_FIELD(stats, s16 *, 0x3A) = value;
        M2C_FIELD(stats, u8 *, 0x42) = (u8) (M2C_FIELD(stats, u8 *, 0x42) - 1);
        copyTotalA = M2C_FIELD(stats, u16 *, 0x38);
        M2C_FIELD(stats, u8 *, 0x3E) = (u8) (M2C_FIELD(stats, u8 *, 0x3E) + 1);
        do { M2C_FIELD(stats, u16 *, 0x38) = (u16) (copyTotalA + value); } while (0);
        do {
            child = M2C_FIELD(slot, s32 *, 0x48);
            if (child != 0) {
                recordStatSample(child, value, target);
            }
            i += 1;
            slot += 4;
        } while (i < 3);
        switch (kind) {
        case 1:
        case 2:
        case 3:
            kindSlot = stats + ((kind - 1) * 2);
            M2C_FIELD(kindSlot, u16 *, 0x30) = (u16) (M2C_FIELD(kindSlot, u16 *, 0x30) + value);
            return;
        case 4:
        case 5:
            M2C_FIELD(stats, u16 *, 0x36) = (u16) (M2C_FIELD(stats, u16 *, 0x36) + value);
            if (target < value) {
                oldTotalA = M2C_FIELD(stats, u16 *, 0x38);
                M2C_FIELD(stats, u8 *, 0x3F) += 1;
                do {
                    oldTotalB = M2C_FIELD(stats, u16 *, 0x3C);
                    M2C_FIELD(stats, u16 *, 0x38) = (u16) (oldTotalA + 0x1E);
                } while (0);
                M2C_FIELD(stats, u16 *, 0x3C) = (u16) (oldTotalB + 0x1E);
                return;
            }
            if (value >= target) {
                oldTotalA2 = M2C_FIELD(stats, u16 *, 0x38);
                M2C_FIELD(stats, u8 *, 0x41) += 1;
                do {
                    oldTotalB2 = M2C_FIELD(stats, u16 *, 0x3C);
                    M2C_FIELD(stats, u16 *, 0x38) = (u16) (oldTotalA2 + 0xF);
                } while (0);
                M2C_FIELD(stats, u16 *, 0x3C) = (u16) (oldTotalB2 + 0xF);
                return;
            }

            M2C_FIELD(stats, u8 *, 0x40) = (u8) (M2C_FIELD(stats, u8 *, 0x40) + 1);
            return;
        case 6:
        case 7:
        case 8:
        case 9:
            if (target < value) {
                M2C_FIELD(stats, u8 *, 0x3F) = (u8) (M2C_FIELD(stats, u8 *, 0x3F) + 1);
                return;
            }
            if (value < target) {
                {
M2C_FIELD(stats, u8 *, 0x40) = (u8) (M2C_FIELD(stats, u8 *, 0x40) + 1);
return;
}
            }
            M2C_FIELD(stats, u8 *, 0x41) = (u8) (M2C_FIELD(stats, u8 *, 0x41) + 1);
            return;
        }
    } else {
        j = 0;
        do {
            child2 = M2C_FIELD(stats, s32 *, 0x48);
            if (child2 != 0) {
                recordStatSample(child2, value, -1);
            }
            j += 1;
            stats += 4;
        } while (j < 3);
    }
}

