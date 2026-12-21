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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 initMenuRecord();
s32 func_80023634();
extern s32 D_800749A4;
extern s32 D_80081B60;
extern s32 D_80083014;
extern s32 D_80083060;
extern s32 *selectMenuListPtr;
extern s32 selectMenuOwner;
extern s32 D_8008CEB0;
extern s32 selectMenuEntries;
extern s32 selectMenuText;

void func_8001C2E0(s32 arg0) {
    char *var_a0;
    char *var_v1;
    s32 var_a1;
    s32 *__base_D_80083060;

    __base_D_80083060 = &D_80083060;

    D_80081B60 = 2;
    initMenuRecord(arg0);
    func_80023634(arg0, &D_800749A4, &D_80083014, 4, __base_D_80083060, 0);
    var_a1 = 0;
    var_v1 = &selectMenuEntries;
    var_a0 = &selectMenuText;
    selectMenuOwner = arg0;
    selectMenuListPtr = __base_D_80083060;
    __repair_rows: {
        (*(s32 **)((s8 *)var_v1 + 0xC)) = var_a0;
        do { (*(s32 *)((s8 *)var_v1 + 0)) = 5;
        (*(s32 *)((s8 *)var_v1 + 4)) = 1;
        (*(s32 **)((s8 *)var_v1 + 8)) = &D_8008CEB0;
        var_v1 += 0x10;
        var_a1 += 1;
        var_a0 += 0x20; } while (0);
    }
if (var_a1 < 0x10) goto __repair_rows;
}
