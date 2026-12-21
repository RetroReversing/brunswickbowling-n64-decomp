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

extern int D_8007F668;
extern int D_8007F664;
extern int D_8007F660;
s32 func_80011D9C();
s32 func_80012414();
s32 resetFrameRecord();
s32 initSfxChannels();
extern s32 D_8007D704;
extern char playerNames[];
extern char playerNameTable[];
extern s32 tallyDisabled;
extern char D_80089E00[];
extern char D_8008A328[];
extern char D_8008A3B8[];
extern s32 playerPinRecords;

typedef struct { unsigned char head[0x50]; int field; } __repair_view50_s32;
void func_8003051C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 staged_field_global0;
    void **temp_a0;
    void **temp_a0_2;
    void **temp_a0_3;
    void *temp_s0;
    void *temp_v0;
    s32 temp;
    s32 temp2;

    temp = arg2 * 4;
    temp2 = arg1 * 0x5C;
    temp_s0 = temp2 + playerNames;
    *(temp + playerNameTable) = temp_s0;
    do { if ((staged_field_global0 = tallyDisabled) != 0) {
        temp_a0 = (arg2 * 0x18) + D_8008A328;
        (*(void ***)((s8 *)temp_s0 + 0x44)) = temp_a0;
        resetFrameRecord(temp_a0);
        return;
    } } while (0);
    if (playerPinRecords != 0) {
        do { temp_a0_2 = (arg2 * 0x11C) + D_8008A3B8; } while (0);
        (*(void ***)((s8 *)temp_s0 + 0x44)) = temp_a0_2;
        do { do { do { initSfxChannels(arg0, temp_a0_2); } while (0); } while (0); } while (0);
        return;
    }
    temp_a0_3 = (arg2 * 0xDC) + D_80089E00;
    (*(void ***)((s8 *)temp_s0 + 0x44)) = temp_a0_3;
    do { temp_v0 = *temp_a0_3; } while (0);
    (*(s32 (**)(void *))((s8 *)temp_v0 + 0xC))((s8 *)temp_a0_3 + (*(s16 *)((s8 *)temp_v0 + 8)));
    if (D_8007D704 != 0) {
        (*(int *)((s8 *)playerNames + 0x50)) = 0;
        (((__repair_view50_s32 *)&playerNames)->field) = 0;
        (*(int *)((s8 *)playerNames + 0x48)) = 0;
        return;
    }
    if ((arg3 != 0) && (((*(u8 *)((s8 *)temp_s0 + 0x18)) ^ 2) == 0)) {
        if ((*(s32 *)((s8 *)temp_s0 + 0x50)) != 0) {
            func_80011D9C(temp_s0);
        }
        if ((*(s32 *)((s8 *)temp_s0 + 0x48)) != 0) {
            func_80012414(temp_s0);
        }
    }
}
