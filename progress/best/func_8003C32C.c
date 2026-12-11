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
extern int D_8008D8EC;
extern int D_8008D8FC;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_800235F0();
s32 func_80023634();
s32 func_8003C090();
s32 func_8003C1EC();
extern char D_80078740[];
extern s32 D_8007DA40;
extern char D_80083060[];
extern char D_8008CEB0[];
extern char D_8008CEEC[];
extern char D_8008D9EC[];
extern char D_8008E560[];
extern char D_8008E670[];

typedef struct {
    s32 field0;
    s32 field4;
    s32 *field8;
    s32 *fieldC;
} D_8008D8EC_entry;

void func_8003C32C(s32 arg0) {
    s32 *var_a0;
    s32 *var_s0;
    char *var_s2;
    D_8008D8EC_entry *var_v1;
    s32 var_a1;

    func_800235F0();
    var_s2 = D_80078740;
    if (arg0 == D_8008E560) {
        var_s0 = NULL;
    } else {
        var_s0 = D_80083060;
    }
    func_8003C090(arg0);
    func_80023634(arg0, var_s2, D_8008E670, D_8007DA40, var_s0, 0);
    var_v1 = (D_8008D8EC_entry *)&D_8008D8EC;
    var_a1 = 0;
    var_a0 = D_8008D9EC;
    do {
        var_v1[var_a1].fieldC = var_a0;
        var_v1[var_a1].field0 = 5;
        var_v1[var_a1].field4 = 1;
        var_v1[var_a1].field8 = (s32 *)D_8008CEB0;
        /*__repair_update_run*/do { var_a1 += 1;
        var_a0 += 8; } while (0);
    } while (var_a1 < 9);
    *(s32 *)(s32 * *)(D_8008D8EC + 8) = D_8008CEEC;
    *(s32 *)(s32 * *)(D_8008D8EC + 0x18) = D_8008CEB0;
    D_8008D8EC = 0;
    var_v1[1].field0 = 7;
    func_8003C1EC(arg0);
}
