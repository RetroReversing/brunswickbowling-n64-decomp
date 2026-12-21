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

M2C_UNK blinkListProcess(M2C_UNK *);                   /* extern */
M2C_UNK listInsertAfter(s32, void **);                /* extern */
M2C_UNK finishPendingVoice(M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK placeCountTile(M2C_UNK *, s16);              /* extern */
extern M2C_UNK blinkListHead;
extern M2C_UNK pendingVoice;
extern M2C_UNK D_8008ABE0;
extern M2C_UNK gameState;
extern s16 D_8008F098;

typedef struct { void * value; } __repair_field_0;
void func_8002D708(void *arg0) {
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    void *sp38;
    s16 temp_a1;
    s32 temp_a0;
s32 __repair_result_temp_a0;

    M2C_FIELD(((__repair_field_0 *)arg0)->value, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    *M2C_FIELD(arg0, void ***, 4) = ((__repair_field_0 *)arg0)->value;
    { __repair_result_temp_a0 = M2C_FIELD(arg0, const s32 *, 0x14); }
    sp38 = (void *)(&gameState); sp38 = (void *)((char *)sp38 + (s32)(8));
    sp18 = __repair_result_temp_a0;
    sp30 = __repair_result_temp_a0;
    sp28 = __repair_result_temp_a0;
    listInsertAfter(__repair_result_temp_a0, &sp38);
    sp20 = sp28;
    finishPendingVoice(&pendingVoice, 1);
    temp_a0 = (s16)(M2C_FIELD(arg0, const s16 *, 0x18));
    D_8008F098 = temp_a0;
    placeCountTile(&D_8008ABE0, temp_a0);
    blinkListProcess(&blinkListHead);
}
