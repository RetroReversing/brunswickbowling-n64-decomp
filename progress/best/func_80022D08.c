/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 initMenuItem(s32 *, s32, void *, s32, s32 *); /* extern */
s32 setActiveObject(s32 *, s32 **, s32); /* extern */
s32 listInsertAfter();       /* extern */
extern s32 * data_80081CE8;
extern s32 *D_80081CE8;
extern s32 tempoEventObj;
extern s32 spareSlotTable;
extern s32 D_80089D20;
extern s32 D_80089D2C;
extern s32 D_80089D30;
extern s32 D_80089DC4;
extern s32 *D_8008BA98;
extern s32 restartVoiceRecord;
extern s32 applyMusicVolume;
extern s32 updateVoiceSlotFlag;

void func_80022D08(s32 *arg0) {
    s32 __p_tail = arg0;
  s32 D_80089D20_stage;
s32 __repair_phase_D_80089D20_stage;


    s32 *__base_D_800891B0;
    s32 *sp20;
    s32 *sp28;
    s32 *sp30;
    s32 *sp38;
    s32 *sp40;
    s32 *var_s2;
    s32 var_s3;
    s32 var_s5;

    { long long phantom_wide2 = D_80089D20_stage; }
    { long long phantom_wide = (D_80089D20_stage = 4); }
    var_s5 = 0;
    /*__repair_loop_weight*/ { { var_s3 = 0; } } 
    sp20 = arg0;
    sp38 = arg0;
    sp30 = arg0;
    sp40 = D_8008BA98;
    { do { do { listInsertAfter(arg0, &sp40); } while (0); } while (0); }
    sp28 = sp30;
    var_s2 = &data_80081CE8;
    { __base_D_800891B0 = &spareSlotTable;
 (*(s32 *)((s8 *)__base_D_800891B0 + 0)) = (*(s32 (**)(void *, s32 *, s32, s32 *))((s8 *)(*(void **)((s8 *)__base_D_800891B0 + 4)) + 0xC))((*(s16 *)((s8 *)(*(void **)((s8 *)__base_D_800891B0 + 4)) + 8)) + __base_D_800891B0, __base_D_800891B0, 0, sp20); }
    __repair_phase_D_80089D20_stage = D_80089D20;
    initMenuItem(&D_80081CE8, __repair_phase_D_80089D20_stage, (s32 *) ((s8 *) __base_D_800891B0 + 8), -1, &updateVoiceSlotFlag);
    initMenuItem(&D_80081CE8 + 0x40, D_80089D2C, (s32 *) ((s8 *) __base_D_800891B0 + 0x28), -1, &applyMusicVolume);
    initMenuItem(&D_80081CE8 + 0x80, D_80089D30, (s32 *) ((s8 *) __base_D_800891B0 + 0x48), -1, &restartVoiceRecord);
    initMenuItem(&D_80081CE8 + 0xC0, D_80089DC4, (s32 *) ((s8 *) __base_D_800891B0 + 0x78), -1, NULL);
    (*(s16 *)((s8 *)arg0 + 0x14)) = 0x5E;
(*(s16 *)((s8 *)arg0 + 0x16)) = 0x49;

loop_1:
    { s8 *__loop_base = (s8 *)arg0 + 8;
    if (var_s5 < D_80089D20_stage) {
        sp20 = var_s2;
        sp38 = var_s2;
        sp30 = var_s2;
        sp40 = (s32 *) (__loop_base);
        listInsertAfter(var_s2, &sp40);
        D_80089D20_stage = var_s3 + (*(s16 *)((s8 *)__p_tail + 0x16)) + 0x18;
        (*(s16 *)((s8 *)var_s2 + 0x1A)) = D_80089D20_stage;
        sp28 = sp30;
        var_s5 += 2;
        var_s5--;
        (*(s16 *)((s8 *)var_s2 + 0x18)) = 0xA4;
        { { { { var_s3 += 0xA; } } } }
        (*(s16 *)((s8 *)var_s2 + 0x3A)) = 0x138;
        { var_s2 += 16; }
        goto loop_1;
    }
    setActiveObject(&tempoEventObj, &D_80081CE8, 0);
}
 }
