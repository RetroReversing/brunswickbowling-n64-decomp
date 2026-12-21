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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 setTempoEventLayout();
s32 initMenuRecord();
s32 func_80023634();
s32 strcpy();
extern char D_8001DF60[];
extern char D_800753E4[];
extern char D_800753FC[];
extern s32 D_8007DA40;
extern char playerRecs[];
extern char tempoEventTable[];
extern char D_80083060[];
extern char D_800835F0[];
extern char D_80083640[];
extern char D_80083690[];
extern char D_80089CA8[];
extern char D_8008B044[];
extern char selectMenuText[];
extern s32 func_8001DF70;

void func_8001E198(s32 arg0) {
    char *__base_D_80081B20;
    s32 *var_a1;
    char *var_s0;
    char *var_s0_2;
    char *var_s1;
    char *var_s1_2;
    char *var_s2;
    s32 *var_s6;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s4;

    do { initMenuRecord(); } while (0);
    if (arg0 == D_800835F0) {
        var_s6 = D_800753E4;
    } else {
        var_s6 = D_800753FC;
    }
    var_s4 = 0;
    var_s0 = D_80083690;
    var_s2 = playerRecs;
    var_s3 = 0;
    var_s1 = selectMenuText;
loop_4:
    if (var_s4 < D_8007DA40) {
        strcpy(var_s1, var_s2 + 0x14);
        M2C_FIELD(var_s0, s32 **, 0) = var_s1;
        if (arg0 == D_80083640) {
            M2C_FIELD(var_s0, s32 **, 4) = D_80083060;
            M2C_FIELD(var_s0, s32 **, 8) = &func_8001DF70;
        } else {
            M2C_FIELD(var_s0, s32 **, 4) = D_80089CA8;
            M2C_FIELD(var_s0, s32 **, 8) = D_8001DF60;
            __base_D_80081B20 = tempoEventTable;
            M2C_FIELD((var_s3 + __base_D_80081B20), s32 *, 0x40) = 1;
        }
        if (M2C_FIELD(var_s2, u8 *, 0x1B9) == 0) {
            M2C_FIELD(var_s0, s32 *, 0xC) = 0x10;
        } else {
            M2C_FIELD(var_s0, s32 *, 0xC) = 9;
        }
        var_s0 += 0x10;
        var_s2 += 0x1C4;
        var_s3 += 0x4C;
        var_s1 += 0x20;
        var_s4 += 1;
        goto loop_4;
    }
    func_80023634(arg0, var_s6, D_80083690, D_8007DA40, D_80083060, 0);
    var_s2_2 = 0;
    if (arg0 == D_800835F0) {
        var_s1_2 = __base_D_80081B20;
        var_s0_2 = playerRecs;
        for (;;) {
            if (var_s2_2 < D_8007DA40) {
                var_a1 = NULL;
                if (M2C_FIELD(var_s0_2, u8 *, 0x1B9) != 0) {
                    var_a1 = D_8008B044;
                }
                setTempoEventLayout(var_s1_2, var_a1, -1, -1, 2);
                var_s1_2 += 0x4C;
                var_s0_2 += 0x1C4;
                var_s2_2 += 1;
                continue;
            }
            break;
        }
    }
}
