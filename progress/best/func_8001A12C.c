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

M2C_UNK scoreSplitLeave();          /* extern */
s32 isSplitLeave(s16);              /* extern */
M2C_UNK playVoiceCues(M2C_UNK *);                   /* extern */
M2C_UNK startVoiceCues(M2C_UNK *);                   /* extern */
M2C_UNK playAltVoiceCues(M2C_UNK *);                   /* extern */
M2C_UNK playAnnouncementVoices(M2C_UNK *);                   /* extern */
extern s32 D_8007C404;
extern M2C_UNK blinkListHead;
extern s16 D_80082D52;
extern s16 D_80082D54;
extern s32 rollTallyPending;
extern M2C_UNK voiceSlotBase;

static inline int repair_nonzero(int value) { return value != 0; }
void func_8001A12C(void *arg0) {
    M2C_UNK *hoist_D_800827A4;
    s16 var_s1;
    s32 *var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_s2;
    s32 var_v1;

    s32 old;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    hoist_D_800827A4 = &blinkListHead;
    /*__repair_pointer_balance*/if ((unsigned long)hoist_D_800827A4 & 0x100) {
scoreSplitLeave(M2C_FIELD(hoist_D_800827A4, s16 *, 0x5AE));
} else {
scoreSplitLeave(M2C_FIELD(hoist_D_800827A4, s16 *, 0x5AE));
}
    if (M2C_FIELD(hoist_D_800827A4, s16 *, 0x5B0) == 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = 1;
        playAnnouncementVoices(&voiceSlotBase);
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            if (((s16) M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s16 *, 0x16)) >= 3) {
                startVoiceCues(&voiceSlotBase);
                return;
            }
            { playVoiceCues(&voiceSlotBase); return; }
        }
    } else {
        var_a2 = 1;
        if (M2C_FIELD(hoist_D_800827A4, s16 *, 0x5B0) == M2C_FIELD(hoist_D_800827A4, s16 *, 0x5AE)) {
            M2C_FIELD(arg0, s16 *, 0x18) = -1;
            return;
        }
        var_s1 = 0;
        /*__repair_loop_weight*/{ var_s2 = 0; }
        { var_a1 = 0; }
        do { var_v1 = 0xE; } while (0);
        var_a0 = &D_8007C404;
        for (;;) {
            {
                if (((s16) M2C_FIELD(hoist_D_800827A4, s16 *, 0x5B0) >> var_v1) & 1) {
                    if (*var_a0 == 0) {
                        var_a2 -= 1;
                    }
                    var_s1 += 1;
                }
                if (((s16) M2C_FIELD(hoist_D_800827A4, s16 *, 0x5AE) >> var_v1) & 1) {
                    do { do { old = var_s2; } while (0); } while (0); var_s2 = old + 1;
                }
                do { var_v1 -= 1; } while (0);
                do { var_a1 += 1; } while (0);
                do { var_a0 += 1; } while (0);
            }
            if (var_a1 >= 0xA) {
                break;
            }
        }
        if (repair_nonzero(var_a2)) {
            do { scoreSplitLeave(arg0, D_80082D54, var_a2, M2C_FIELD(hoist_D_800827A4, s16 *, 0x5B0));
            M2C_FIELD(arg0, s16 *, 0x18) = -2;
            playAltVoiceCues(&voiceSlotBase); } while (0);
            return;
        }
        if (repair_nonzero(rollTallyPending)) {
            scoreSplitLeave(arg0, D_80082D54, var_a2, M2C_FIELD(hoist_D_800827A4, s16 *, 0x5B0));
            if (M2C_FIELD(arg0, s16 *, 0x16) < 2) {
            goto block_23;
        }
            else {
                goto block_22;
            }}
        if ((isSplitLeave(D_80082D52) == 0) && (var_s1 == 1) && ((u32) ((var_s2 - 2) & 0xFFFF) < 3U)) {
block_22:
            M2C_FIELD(arg0, s16 *, 0x18) = -1;
            playAltVoiceCues(&voiceSlotBase);
            return;
        }
block_23:
        playVoiceCues(&voiceSlotBase);
    }
}
