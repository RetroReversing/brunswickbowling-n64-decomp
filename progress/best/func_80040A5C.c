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

s32 layoutSelectMenu();
s32 loadIndexedPair();
s32 sprintfToBuffer();
extern char D_8007920C[];
extern char D_80079210[];
extern char D_80079220[];
extern char D_80079234[];
extern char D_80079248[];
extern char D_80079258[];
extern char D_8007926C[];
extern char D_8007927C[];
extern char D_80079298[];
extern char D_800792B0[];
extern s32 D_80083A70;
extern char scoreScreenObj[];
extern char D_8008CEB0[];
extern char assignControllerText[];
extern char selectMenuEntries[];
extern s32 D_8008D944;
extern char selectMenuText[];
extern char bitEntryTable[];

void func_80040A5C(void *arg0, s32 arg1, s32 arg2) {
char *__repair_addr;

    s32 *var_a0_2;
    char *var_a1;
    s32 *var_a1_4;
    char *var_v1;
    
    
    s32 temp_s2_3;
    s32 var_a0;
    s32 var_a2;
    
    s32 var_a2_3;
    s16 var_s2;
    s32 var_s4;
    s32 var_v0;
    void *var_a1_2;
    void *var_a1_3;
    void *var_v1_2;
    s32 temp;
    s32 temp2;

    { long long phantom_wide = arg1; }
    var_s4 = arg2;
    var_v1 = selectMenuEntries;
    var_a2 = 0;
    do {
        M2C_FIELD(var_v1, s32 **, var_a2 * 0x10 + 0xC) = ((char *) (selectMenuText) + var_a2 * 0x20);
        M2C_FIELD(var_v1, s32 **, var_a2 * 0x10 + 8) = assignControllerText;
        M2C_FIELD(var_v1, s32 *, var_a2 * 0x10) = 7;
        var_a2 += 1;
    } while (var_a2 < 6);
    var_v1_2 = (void *)(selectMenuEntries); var_v1_2 = (void *)((char *)var_v1_2 + (s32)(0x60));
    var_a1_2 = (void *)(selectMenuText); var_a1_2 = (void *)((char *)var_a1_2 + (s32)(0xC0));
    var_a2 = 6;
    do {
        do { M2C_FIELD(var_v1_2, void **, 0xC) = var_a1_2; } while (0);
        do { M2C_FIELD(var_v1_2, s32 **, 8) = D_8008CEB0; M2C_FIELD(var_v1_2, s32 *, 0) = 6; } while (0);
        { s32 old, add, sum; do { do { do { do { old = var_v1_2; } while (0); } while (0); } while (0); } while (0);add = 0x10;sum = old + add;do { do { var_v1_2 = sum; } while (0); } while (0); }
        var_a2 += 1;
        var_a1_2 += 0x20;
    } while (var_a2 < 9);
    var_a2_3 = 9;
    var_a1_2 = (void *)(selectMenuEntries); var_a1_2 = (void *)((char *)var_a1_2 + (s32)(0x90));
    var_a1_3 = selectMenuText + 0x120;
    do {
        M2C_FIELD(var_a1_2, void **, 0xC) = var_a1_3;
        M2C_FIELD(var_a1_2, s32 **, 8) = assignControllerText;
        M2C_FIELD(var_a1_2, s32 *, 0) = 7;
        var_a1_2 += 0x10;
        var_a2_3 += 1;
        var_a1_3 += 0x20;
    } while (var_a2_3 < 0xD);
    if (var_s4 == -1) {
        var_s4 = M2C_FIELD(arg0, s32 *, 0x8C);
    }
    sprintfToBuffer(selectMenuText, D_8007920C, var_a2_3);
    sprintfToBuffer(selectMenuText + 0x20, D_8007920C);
    sprintfToBuffer(selectMenuText + 0x40, D_8007920C);
    sprintfToBuffer(selectMenuText + 0x60, D_8007920C);
    sprintfToBuffer(selectMenuText + 0x80, D_8007920C);
    D_8008D944 = 0;
    var_s2 = 6;
    sprintfToBuffer(selectMenuText + 0xA0, D_8007920C);
    if (arg1 != 1) {
        if (arg1 < 2) {
            var_v0 = 6 * 0x10;
            if (arg1 != 0) {
                var_a0 = 6 << 5;
            } else {
                var_a0_2 = selectMenuText + 0xC0;
                var_a1_4 = D_80079210;
                sprintfToBuffer(var_a0_2, var_a1_4);
                var_s2 = 9;
                sprintfToBuffer(selectMenuText + 0xE0, D_80079220);
                temp = var_s4 * 4;
                sprintfToBuffer(selectMenuText + 0x100, D_80079234, *(s32 *)(temp + bitEntryTable));
                var_v0 = 9 * 0x10;
                var_a0 = 9 << 5;
            }
        } else {
            var_a0_2 = selectMenuText + 0xC0;
            if (arg1 != 2) {
                var_v0 = 6 * 0x10;
                if (arg1 != 3) {
                    var_a0 = 6 << 5;
                } else {
                    var_a1_4 = D_8007926C;
                    sprintfToBuffer(var_a0_2, var_a1_4);
                    var_s2 = 9;
                    sprintfToBuffer(selectMenuText + 0xE0, D_80079220);
                    temp = var_s4 * 4;
                    sprintfToBuffer(selectMenuText + 0x100, D_80079234, *(s32 *)(temp + bitEntryTable));
                    var_v0 = 9 * 0x10;
                    var_a0 = 9 << 5;
                }
            } else {
                var_a1_4 = D_80079258;
                sprintfToBuffer(var_a0_2, var_a1_4);
                var_s2 = 9;
                sprintfToBuffer(selectMenuText + 0xE0, D_80079220);
                temp = var_s4 * 4;
                sprintfToBuffer(selectMenuText + 0x100, D_80079234, *(s32 *)(temp + bitEntryTable));
                var_v0 = 9 * 0x10;
                var_a0 = 9 << 5;
            }
        }
    } else {
        var_a1_4 = D_80079248;
        var_a0_2 = selectMenuText + 0xC0;
        sprintfToBuffer(var_a0_2, var_a1_4);
        var_s2 = 9;
        sprintfToBuffer(selectMenuText + 0xE0, D_80079220);
        temp = var_s4 * 4;
        sprintfToBuffer(selectMenuText + 0x100, D_80079234, *(s32 *)(temp + bitEntryTable));
        var_v0 = 9 * 0x10;
        var_a0 = 9 << 5;
    }
    temp = var_s2 + 1;
__repair_addr = (char *)((var_v0 + selectMenuEntries));

    M2C_FIELD(__repair_addr, s32 *, 8) = 0;
    temp2 = temp << 5;
    sprintfToBuffer(var_a0 + selectMenuText, D_8007920C);
    arg1 = temp + 1;
    sprintfToBuffer(temp2 + selectMenuText, D_8007927C);
    temp_s2_3 = arg1 + 1;
    do { sprintfToBuffer((arg1 << 5) + selectMenuText, D_80079298); } while (0);
    sprintfToBuffer((temp_s2_3 << 5) + selectMenuText, D_800792B0, *(s32 *)((var_s4 * 4) + bitEntryTable));
    layoutSelectMenu(D_80083A70, selectMenuEntries, temp_s2_3 + 1);
    loadIndexedPair(scoreScreenObj, 0x18);
}
