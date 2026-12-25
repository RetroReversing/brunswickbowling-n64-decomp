#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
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

void setLaneTiming(void *, s16, s16);
void setLaneFrame(void *, s16);
void copyTileRun(void *, s32, s32, s32, s32, s32);
s32 testScoreBitmapFlag(void *, s32, s32);
void copyVec3ToDoubleNegZ(void *, void *);
M2C_UNK setCurrentCamera(s32);
s32 updateBlinkFrame(void *);
M2C_UNK resetLaneSequence(void *);
extern f64 D_800778C8;
extern s32 activeCameraPtr;
extern M2C_UNK D_80082198;
extern M2C_UNK D_80082368;
extern M2C_UNK D_8008BA48;
extern M2C_UNK D_8008BA50;
extern M2C_UNK D_8008BA58;
extern M2C_UNK D_8008BA60;
extern M2C_UNK D_8008BA68;
extern M2C_UNK D_8008BA70;
extern M2C_UNK D_8008BA78;
extern M2C_UNK D_8008BA80;
extern M2C_UNK D_8008BA88;
extern M2C_UNK voiceSlotFlags;
extern s32 blinkTimer;
extern M2C_UNK D_80092484;

static __inline__ void changeCamera(s32 snd) {
    if (snd != activeCameraPtr) setCurrentCamera(snd);
}
/* Runs the per-frame lane sequence: expires flash timers, picks the camera from the lane's table, and applies pending lane events with their tile runs. */ s32 func_800338F4(void *lane) {
    f64 cameraPos[3];
    s32 laneShift;
    s32 laneShiftLate;
    s32 pendingEvent;
    s32 laneEvent;
    s32 leftFlashStart;
    s32 rightFlashStart;
    s32 endFlashStart;
    s32 eventTime;

    leftFlashStart = M2C_FIELD(lane, s32 *, 0x2F0);
    if ((leftFlashStart != 0) && ((u32) (blinkTimer - leftFlashStart) >= 0xFBU)) {
        copyTileRun(M2C_FIELD(&D_8008BA80, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA80, u8 *, 5), 4);
        M2C_FIELD(lane, s32 *, 0x2F0) = 0;
    }
    rightFlashStart = M2C_FIELD(lane, s32 *, 0x2EC);
    if ((rightFlashStart != 0) && ((u32) (blinkTimer - rightFlashStart) >= 0xFBU)) {
        copyTileRun(M2C_FIELD(&D_8008BA80, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA80, u8 *, 6), 4);
        M2C_FIELD(lane, s32 *, 0x2EC) = 0;
    }
    endFlashStart = M2C_FIELD(lane, s32 *, 0x2F4);
    if (endFlashStart != 0) {
        if ((u32) (blinkTimer - endFlashStart) >= 0xFBU) {
            copyTileRun(M2C_FIELD(&D_8008BA88, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA88, u8 *, 5), 4);
            M2C_FIELD(lane, s32 *, 0x2F4) = 0;
            resetLaneSequence(lane);
            return 1;
        }
        goto block_10;
    }
block_10:
    copyVec3ToDoubleNegZ(&D_80092484, cameraPos);
    if (cameraPos[2] > D_800778C8) {
        changeCamera((&D_80082198)[M2C_FIELD(lane, s16 *, 0x300)]);
    } else {
        changeCamera((&D_80082368)[M2C_FIELD(lane, s16 *, 0x302)]);
    }
    pendingEvent = M2C_FIELD(lane, s32 *, 0x308);
    if (pendingEvent != 0) {
        if (testScoreBitmapFlag(&voiceSlotFlags, (s32) M2C_FIELD(lane, u8 *, 0x31A), pendingEvent) == 0) {
            laneEvent = M2C_FIELD(lane, s32 *, 0x30C);
            M2C_FIELD(lane, s32 *, 0x308) = 0;
            switch (laneEvent) {
                case 0x20a:
                    laneShift = -1;
                    setLaneTiming(lane, laneShift, 1);
                    setLaneFrame(lane, M2C_FIELD(lane, s16 *, 0x2FA));
                    break;
                case 0x215:
                    laneShift = 1;
                    setLaneTiming(lane, laneShift, 1);
                    setLaneFrame(lane, M2C_FIELD(lane, s16 *, 0x2FA));
                    break;
            }
            copyTileRun(M2C_FIELD(&D_8008BA48, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA48, u8 *, 5), 4);
            copyTileRun(M2C_FIELD(&D_8008BA58, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA58, u8 *, 5), 4);
            copyTileRun(M2C_FIELD(&D_8008BA68, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA68, u8 *, 5), 4);
            copyTileRun(M2C_FIELD(&D_8008BA78, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA78, u8 *, 5), 4);
            return 1;
        }
        if ((u16) M2C_FIELD(lane, u16 *, 0x304) < (u32) (blinkTimer - M2C_FIELD(lane, s32 *, 0x2E8))) {
            if (M2C_FIELD(lane, s32 *, 0x31C) == 0) {
                eventTime = M2C_FIELD(lane, s32 *, 0x308);
                if (eventTime != 0x20D) {
                    if (eventTime == 0x20E) {
                        laneShiftLate = -1;
                        setLaneTiming(lane, laneShiftLate, 6);
                        setLaneFrame(lane, M2C_FIELD(lane, s16 *, 0x2FA));
                    }
                } else {
                    laneShiftLate = 1;
                    setLaneTiming(lane, laneShiftLate, 6);
                    setLaneFrame(lane, M2C_FIELD(lane, s16 *, 0x2FA));
                }
                M2C_FIELD(lane, s32 *, 0x31C) = 1;
            }
            updateBlinkFrame(lane);
            return 1;
        }
        return 1;
    }
    if ((M2C_FIELD(lane, s32 *, 0x30C) != 0x216) && (updateBlinkFrame(lane) == 0)) {
        copyTileRun(M2C_FIELD(&D_8008BA70, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA70, u8 *, 5), 4);
        copyTileRun(M2C_FIELD(&D_8008BA50, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA50, u8 *, 5), 4);
        copyTileRun(M2C_FIELD(&D_8008BA60, M2C_UNK **, 0), 0, 5, 0, (s32) M2C_FIELD(&D_8008BA60, u8 *, 5), 4);
        M2C_FIELD(lane, s32 *, 0x30C) = 0x216;
    }
    return 1;
}
