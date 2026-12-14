#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
extern s32 D_8008D8EC;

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
    if (arg0 == (s32)D_8008E560) {
        var_s0 = NULL;
    } else {
        var_s0 = (s32 *)D_80083060;
    }
    func_8003C090(arg0);
    func_80023634(arg0, var_s2, D_8008E670, D_8007DA40, var_s0, 0);
    var_v1 = (D_8008D8EC_entry *)&D_8008D8EC;
    var_a1 = 0;
    do {
        var_v1[var_a1].fieldC = (s32 *)(D_8008D9EC + var_a1 * 32);
        var_v1[var_a1].field0 = 5;
        var_v1[var_a1].field4 = 1;
        var_v1[var_a1].field8 = (s32 *)D_8008CEB0;
        var_a1 += 1;
    } while (var_a1 < 9);
    ((D_8008D8EC_entry *)&D_8008D8EC)->field8 = (s32 *)D_8008CEEC;
    ((D_8008D8EC_entry *)&D_8008D8EC)[1].field8 = (s32 *)D_8008CEB0;
    D_8008D8EC = 0;
    ((D_8008D8EC_entry *)&D_8008D8EC)[1].field0 = 7;
    func_8003C1EC(arg0);
}

