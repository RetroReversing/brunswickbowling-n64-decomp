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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_80092784;
extern float D_80092764[];
void lookupTablePair();
void setActiveItem();
void blinkListProcess();
void announcePinCount();
void initBlinkCursor();
void initSpriteLayout();
void advanceCountDisplay();
void decrementCountDisplay();
s32 testScoreBitmapFlag();
void setRecordTenths(void *, f32); /* matched callee */
void syncEntryTable();
s32 absValue();
s32 pollBlinkDelay();
s32 setupObjectFromRecord();
s32 stepAnimEntryTable();
extern f64 D_800744C8;
extern f64 D_800744D0;
extern f64 D_800744D8;
extern s32 currentPlayer;
extern char playerEntries[];
extern char blinkListHead[];
extern s16 D_800827CC;
extern f64 D_80082DE0[];
extern s32 D_80082E60;
extern char humanOwner[];
extern char D_80082ED0[];
extern s32 controlSetIndex;
extern char blinkCursor[];
extern s32 D_80089308;
extern char blinkSprite[];
extern s32 D_8008AAB4;
extern s32 D_8008ABE0;
extern char D_8008B470[];
extern char voiceSlotFlags[];
extern s32 blinkTimer;
extern s32 D_8008F09C;
extern char D_8009261C[];
typedef struct { u8 pad0[0x7C]; f32 m7C; u8 pad80[0x1C]; s32 m9C; s32 mA0; } Obj3D;
extern Obj3D animFileBuf;

typedef struct {
    char pad0[0x34];
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
    s16 m54;
    s16 m56;
    f64 m58;
    f64 m60;
} Rec_func_800185BC_arg0;
typedef struct {
    char pad0[0x24];
    s16 m24;
    u16 m26;
    s16 m28;
    s16 m2A;
    s16 m2C;
} Rec_func_800185BC_D_800827A4;

typedef struct { unsigned char head[0x9C]; int field; } __repair_view9C_s32;
struct __rows_playerNameTable_4 { struct { s32 m0; } e[1]; };
static inline s32 flagFor(void *p, s32 code) {
    return testScoreBitmapFlag(voiceSlotFlags, M2C_FIELD(p, u8 *, 0x2C), code);
}

static inline void setAim(void *p, s32 v) {
    M2C_FIELD(p, s16 *, 0x58) = v;
}

/* Per-frame update of the current player's aim/spin input: reads the two control flags, moves the aim value between its limits, and refreshes the aim display and the player's stored aim fields when they change. */ s32 func_800185BC(void *arg0) {
char *__repair_addr;

    f64 sp10;
    f64 sp18;
    f64 temp_fv0;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 var_fv0;
    f64 var_fv0_2;
    int temp_a0 ;
    int temp_v1 ;
    int var_v0 ;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_s6;
    s32 var_v1;
    void **temp_v0;
    void **temp_v1_2;

    if ((((Rec_func_800185BC_arg0 *) arg0)->m40) != 0) {
        (((Rec_func_800185BC_arg0 *) arg0)->m40) = 0;
        announcePinCount(D_80082ED0);
    }
    var_s6 = 0;
    if ((((Rec_func_800185BC_arg0 *) arg0)->m44) != 0) {
        if ((((Rec_func_800185BC_arg0 *) arg0)->m48) != 0) {
            if (D_8008AAB4 == 0) {
                (((Rec_func_800185BC_arg0 *) arg0)->m48) = 0;
                initBlinkCursor(blinkCursor);
                return 1;
            }
            /* Duplicate return node #93. Try simplifying control flow for better match */
            return 1;
        }
        if (D_80089308 == 0) {
            setActiveItem(blinkListHead, humanOwner);
            return 2;
        }
        /* Duplicate return node #93. Try simplifying control flow for better match */
        return 1;
    }
    if ((((Rec_func_800185BC_arg0 *) arg0)->m48) != 0) {
        if (D_80089308 == 0) {
            (((Rec_func_800185BC_arg0 *) arg0)->m48) = 0;
            initSpriteLayout(blinkSprite);
        }
    }
__repair_addr = (char *)((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0));

    temp_s2 = flagFor(__repair_addr, 0x202);
    temp_s1 = flagFor((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), 0x203);
    var_s0 = pollBlinkDelay(temp_s2, arg0 + 0x14, arg0 + 0x24);
    if (var_s0 != pollBlinkDelay(temp_s1, arg0 + 0x18, arg0 + 0x28)) {
        if (temp_s2 != temp_s1) {
            if ((u32) (blinkTimer - D_80082E60) >= 0x1FU) {
                var_v1 = 0;
                D_80082E60 = blinkTimer;
                if (controlSetIndex == 0) {
                    var_v1 = (u32) M2C_FIELD((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), u32 *, 0x24) > 0U;
                }
                if (var_v1 != 0) {
                    var_s0 = var_s0 == 0;
                }
                if (var_s0 != 0) {
                    advanceCountDisplay(&D_8008ABE0);
                } else {
                    decrementCountDisplay(&D_8008ABE0);
                }
                (((Rec_func_800185BC_arg0 *) arg0)->m3C) = 1;
            }
        }
    }
    lookupTablePair((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), D_8008F09C == 0, &sp10, &sp18);
    var_s2 = flagFor((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), 0x200);
    var_s0_2 = flagFor((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), 0x201);
    if ((((Rec_func_800185BC_arg0 *) arg0)->m34) != 0) {
        (((Rec_func_800185BC_arg0 *) arg0)->m34) = 0;
        var_s0_2 = 0;
        var_s2 = 1;
    } else if ((((Rec_func_800185BC_arg0 *) arg0)->m38) != 0) {
        (((Rec_func_800185BC_arg0 *) arg0)->m38) = 0;
        var_s2 = 0;
        var_s0_2 = 1;
    }
    if ((((Rec_func_800185BC_arg0 *) arg0)->m4C) == 0) {
        if (var_s2 != var_s0_2) {
            (((Rec_func_800185BC_arg0 *) arg0)->m50) = 0;
            if ((((Rec_func_800185BC_arg0 *) arg0)->m54) == 0) {
                syncEntryTable(&animFileBuf);
                (((Rec_func_800185BC_arg0 *) arg0)->m56) = 1;
            }
            if ((var_s2 != 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m58) >= sp10)) {
                if ((((Rec_func_800185BC_arg0 *) arg0)->m54) > 0) {
                    var_s6 = 1;
                } else {
                    (((Rec_func_800185BC_arg0 *) arg0)->m54) = -1;
                }
            } else if ((var_s0_2 != 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m58) <= sp18)) {
                if ((((Rec_func_800185BC_arg0 *) arg0)->m54) < 0) {
                    var_s6 = 1;
                } else {
                    (((Rec_func_800185BC_arg0 *) arg0)->m54) = 1;
                }
            } else if ((((Rec_func_800185BC_arg0 *) arg0)->m54) != 0) {
                var_s6 = 1;
            }
        } else if ((((Rec_func_800185BC_arg0 *) arg0)->m50) != 0) {
            if ((((Rec_func_800185BC_arg0 *) arg0)->m54) == 0) {
                if ((((Rec_func_800185BC_arg0 *) arg0)->m60) < (((Rec_func_800185BC_arg0 *) arg0)->m58)) {
                    (((Rec_func_800185BC_arg0 *) arg0)->m54) = -1;
                } else if ((((Rec_func_800185BC_arg0 *) arg0)->m58) < (((Rec_func_800185BC_arg0 *) arg0)->m60)) {
                    (((Rec_func_800185BC_arg0 *) arg0)->m54) = 1;
                }
            }
        } else if ((((Rec_func_800185BC_arg0 *) arg0)->m54) != 0) {
            var_s6 = 1;
        }
    }
    if ((((Rec_func_800185BC_arg0 *) arg0)->m56) >= 0xE) {
        (((Rec_func_800185BC_arg0 *) arg0)->m4C) = 1;
    }
    if (var_s6 != 0) {
        temp_s1_2 = ((0xE - (((Rec_func_800185BC_arg0 *) arg0)->m56)) * 2) + 1;
        var_s0_3 = 0;
        if (temp_s1_2 > 0) {
            do {
                (((Rec_func_800185BC_arg0 *) arg0)->m56) = (s16) ((u16) (((Rec_func_800185BC_arg0 *) arg0)->m56) + 1);
                stepAnimEntryTable(&animFileBuf);
                var_s0_3 += 1;
            } while (var_s0_3 < temp_s1_2);
        }
        (((Rec_func_800185BC_arg0 *) arg0)->m4C) = 1;
    }
    if ((((Rec_func_800185BC_arg0 *) arg0)->m54) != 0) {
        stepAnimEntryTable(&animFileBuf);
        temp_fv1_2 = D_80082DE0[0xE - absValue((((Rec_func_800185BC_arg0 *) arg0)->m56) - 0xE)];
        if ((((Rec_func_800185BC_arg0 *) arg0)->m54) > 0) {
            (((Rec_func_800185BC_arg0 *) arg0)->m58) += temp_fv1_2;
            if (((((Rec_func_800185BC_arg0 *) arg0)->m4C) == 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m50) == 0)) {
                var_fv0 = (((Rec_func_800185BC_arg0 *) arg0)->m60) + (2.0 * temp_fv1_2);
                goto block_63;
            }
        } else {
            (((Rec_func_800185BC_arg0 *) arg0)->m58) -= temp_fv1_2;
            if (((((Rec_func_800185BC_arg0 *) arg0)->m4C) == 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m50) == 0)) {
                var_fv0 = (((Rec_func_800185BC_arg0 *) arg0)->m60) - (2.0 * temp_fv1_2);
block_63:
                (((Rec_func_800185BC_arg0 *) arg0)->m60) = var_fv0;
            }
        }
        (((Rec_func_800185BC_arg0 *) arg0)->m56)++;
        if (((((Rec_func_800185BC_arg0 *) arg0)->m54) != 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m50) != 0)) {
            if ((((((Rec_func_800185BC_arg0 *) arg0)->m54) < 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m60) > (((Rec_func_800185BC_arg0 *) arg0)->m58))) || (((((Rec_func_800185BC_arg0 *) arg0)->m54) > 0) && ((((Rec_func_800185BC_arg0 *) arg0)->m60) < (((Rec_func_800185BC_arg0 *) arg0)->m58)))) {
                (((Rec_func_800185BC_arg0 *) arg0)->m50) = 0;
                if ((((Rec_func_800185BC_arg0 *) arg0)->m58) < sp10) {
                    (((Rec_func_800185BC_arg0 *) arg0)->m58) = sp10;
                } else if (sp18 < (((Rec_func_800185BC_arg0 *) arg0)->m58)) {
                    (((Rec_func_800185BC_arg0 *) arg0)->m58) = sp18;
                }
                (((Rec_func_800185BC_arg0 *) arg0)->m60) = (((Rec_func_800185BC_arg0 *) arg0)->m58);
            }
        }
        animFileBuf.m7C = (((Rec_func_800185BC_arg0 *) arg0)->m58) * D_800744C8;
        animFileBuf.m9C = 1;
        (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m26) = (u16) (s32) (((((Rec_func_800185BC_arg0 *) arg0)->m60) * D_800744C8 * D_800744D0) + D_800744D8);
        (((Rec_func_800185BC_arg0 *) arg0)->m3C) = 1;
        if ((((Rec_func_800185BC_arg0 *) arg0)->m56) >= 0x1C) {
            (((Rec_func_800185BC_arg0 *) arg0)->m4C) = 0;
            (((Rec_func_800185BC_arg0 *) arg0)->m54) = 0;
            (((Rec_func_800185BC_arg0 *) arg0)->m56) = 0;
            if ((((Rec_func_800185BC_arg0 *) arg0)->m50) == 0) {
                (((Rec_func_800185BC_arg0 *) arg0)->m60) = (((Rec_func_800185BC_arg0 *) arg0)->m58);
                (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m26) = (u16) (s32) (((((Rec_func_800185BC_arg0 *) arg0)->m60) * D_800744C8 * D_800744D0) + D_800744D8);
                (((Rec_func_800185BC_arg0 *) arg0)->m3C) = 1;
            }
            syncEntryTable(&animFileBuf);
        }
    }
    temp_s2_2 = flagFor((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), 0x204);
    temp_s1_3 = flagFor((((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0), 0x205);
    temp_s0 = pollBlinkDelay(temp_s2_2, arg0 + 0x1C, arg0 + 0x2C);
    if ((temp_s0 != pollBlinkDelay(temp_s1_3, arg0 + 0x20, arg0 + 0x30)) && (temp_s2_2 != temp_s1_3)) {
        if (temp_s0 != 0) {
            if (((((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m28) - 5) >= 2) {
                (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m28) -= 5;
            }
        } else if (((((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m28) + 5) < 0x19D) {
            (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m28) += 5;
        }
        setRecordTenths(D_8009261C, (f32) D_800827CC);
        (((Rec_func_800185BC_arg0 *) arg0)->m3C) = 1;
    }
    if ((((Rec_func_800185BC_arg0 *) arg0)->m3C) != 0) {
        (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m24) = (D_8008ABE0 * 0x3E8) / 34;
        if (M2C_FIELD(((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0, s32 *, 0x24) == 0) {
            (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m24) = -(((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m24);
        }
        (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m2A) = (s16) M2C_FIELD(((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0, u8 *, 0x20);
        (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m2C) = (s16) M2C_FIELD(((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0, u8 *, 0x1F);
        setupObjectFromRecord(D_8008B470, blinkListHead + 0x20, 0);
        (((Rec_func_800185BC_arg0 *) arg0)->m3C) = 0;
        blinkListProcess(blinkListHead);
        setAim(((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0, D_8008ABE0);
        M2C_FIELD(((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0, u16 *, 0x54) = (u16) (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m26);
        M2C_FIELD(((struct __rows_playerNameTable_4 *)playerEntries)->e[currentPlayer].m0, u16 *, 0x56) = (u16) (((Rec_func_800185BC_D_800827A4 *) blinkListHead)->m28);
    }
    return 1;
}

