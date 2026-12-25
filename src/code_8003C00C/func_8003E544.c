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

M2C_UNK drawMessagePanel();                            /* extern */
M2C_UNK drawTextBox(void *);                      /* extern */
M2C_UNK queueRecordDraw(void *);                      /* extern */
M2C_UNK stepSpriteMotion(void *);                      /* extern */
M2C_UNK setSpriteTime(void *, f32);                 /* extern */
M2C_UNK emptySpriteHook();                            /* extern */
extern f64 D_80078EE8;
extern f64 D_80078EF0;
extern void *tempoCurrentEvent;
extern void *D_80082F94;
extern u8 D_8008E9A0;
extern M2C_UNK D_800900A8;
extern M2C_UNK donotObj;
extern M2C_UNK animFileBuf;

/* Updates the two sprite slots (+0x6C and +0x70) of an owner: runs each slot's update callback and frees or releases the slot according to its result, then checks the tempo event. */ void func_8003E544(void *owner) {
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *slotA;
    void *temp_v0;
    void *temp_v0_3;
    void *slotB;

    slotA = M2C_FIELD(owner, void **, 0x6C);
    if (slotA != NULL) {
        var_v0 = 0;
        if (D_80082F94 != NULL) {
            var_v0 = M2C_FIELD(D_80082F94, s32 *, 0x18) != 0;
        }
        if (var_v0 == 0) {
            temp_v0 = M2C_FIELD(slotA, void **, 0);
            temp_v0_2 = M2C_FIELD(temp_v0, s32 (**)(void *, void *), 0xC)(slotA + M2C_FIELD(temp_v0, s16 *, 8), slotA);
            switch (temp_v0_2) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                if (D_8008E9A0 == 0) {
                    temp_a0 = M2C_FIELD(owner, void **, 0x6C);
                    if (temp_a0 != &animFileBuf) {
                        setSpriteTime(temp_a0, (f32) ((f64) M2C_FIELD(temp_a0, f32 *, 0x90) + D_80078EE8));
                    }
                    stepSpriteMotion(M2C_FIELD(owner, void **, 0x6C));
                    emptySpriteHook();
                }
                break;
            case 1:                                 /* switch 1 */
                queueRecordDraw(M2C_FIELD(owner, void **, 0x6C));
                break;
            case 2:                                 /* switch 1 */
                drawTextBox(M2C_FIELD(owner, void **, 0x6C) + 4);
                break;
            }
            slotB = M2C_FIELD(owner, void **, 0x70);
            if (slotB != NULL) {
                temp_v0_3 = M2C_FIELD(slotB, void **, 0);
                temp_v0_4 = M2C_FIELD(temp_v0_3, s32 (**)(void *), 0xC)(slotB + M2C_FIELD(temp_v0_3, s16 *, 8));
                switch (temp_v0_4) {                /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    temp_a0_2 = M2C_FIELD(owner, void **, 0x70);
                    if ((temp_a0_2 != &donotObj) && (temp_a0_2 != &D_800900A8)) {
                        setSpriteTime(temp_a0_2, (f32) ((f64) M2C_FIELD(temp_a0_2, f32 *, 0x90) + D_80078EF0));
                    }
                    stepSpriteMotion(M2C_FIELD(owner, void **, 0x70));
                    break;
                case 1:                             /* switch 2 */
                    queueRecordDraw(M2C_FIELD(owner, void **, 0x70));
                    break;
                case 2:                             /* switch 2 */
                    drawTextBox(M2C_FIELD(owner, void **, 0x70) + 4);
                    break;
                }
            }
            if (M2C_FIELD(tempoCurrentEvent, s32 *, 0x20) != 0) {
                drawMessagePanel();
            }
        }
    }
}

