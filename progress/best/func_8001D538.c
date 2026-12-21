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

extern int D_8008EBC0;
void *getSlotRecord();
s32 func_80023B50();
s32 layoutSelectMenu();
s32 func_800416D0();
s32 func_80041700();
s32 *func_80041730();
s32 func_8004176C();
s32 sprintfToBuffer();
extern char D_80075068[];
extern char D_80075078[];
extern char D_80075084[];
extern char D_80075088[];
extern char D_80075098[];
extern char D_800750A4[];
extern char D_800750B4[];
extern char D_800750C4[];
extern char D_800750D4[];
extern char D_800750E4[];
extern char D_800750F4[];
extern char D_80075104[];
extern char D_80075114[];
extern char D_80075124[];
extern char D_8007513C[];
extern char D_80075144[];
extern char D_8007514C[];
extern char D_80075158[];
extern char D_8007516C[];
extern s32 D_80083A70;
extern char saveStream[];
extern s32 hudSuppressFlag;
extern char selectMenuEntries[];
extern char selectMenuText[];
extern char D_8008DA4C[];
extern char pfsOpState[];
extern s32 D_800991A0;

typedef struct { unsigned char head[0x8C]; int field; } __repair_view8C_s32;
void func_8001D538(s32 arg0) {
    s32 *var_a0;
    s32 *var_a0_2;
    s32 *var_a1_2;
    s32 var_a2;
    s32 temp_v0_2;
    s32 var_v1;
    char *__base_D_8008DA4C;

    { long long phantom_wide = arg0; }
    __base_D_8008DA4C = D_8008DA4C;

    if ((((__repair_view8C_s32 *)&pfsOpState)->field) >= 0) {
      hudSuppressFlag = 1;
        do { do { var_a2 = (u32) (getSlotRecord(saveStream, 0)); } while (0); } while (0);
        var_v1 = 0;
        if (M2C_FIELD(((void *) var_a2), u8 *, 0) == 0) {
            var_v1 = M2C_FIELD(((void *) var_a2), u8 *, 1) == 0;
        }
        if (var_v1 != 0) {
            sprintfToBuffer(selectMenuText, D_80075068);
            var_a0 = selectMenuText + 0x20;
            sprintfToBuffer(var_a0, D_80075078);
            sprintfToBuffer(selectMenuText + 0x40, D_80075084, func_80041730(pfsOpState, -1));
        } else {
            sprintfToBuffer(selectMenuText, D_80075088);
            var_a0 = selectMenuText + 0x20;
            sprintfToBuffer(var_a0, D_80075098);
            sprintfToBuffer(selectMenuText + 0x40, D_80075084, func_80041730(pfsOpState, -1));
        }
        var_a2 = 3;
    } else {
        if (func_80041700(pfsOpState) != 0) {
            sprintfToBuffer(selectMenuText, D_800750A4);
            var_a0_2 = selectMenuText + 0x20;
            var_a1_2 = D_800750B4;
            goto block_14;
        }
        temp_v0_2 = func_800416D0(pfsOpState);
        D_800991A0 = temp_v0_2;
        switch (temp_v0_2) {                        /* irregular */
        case 0:
            sprintfToBuffer(selectMenuText, D_800750C4);
            sprintfToBuffer(selectMenuText + 0x20, D_800750D4);
            sprintfToBuffer(selectMenuText + 0x40, D_800750E4);
            sprintfToBuffer(selectMenuText + 0x60, D_800750F4);
            var_a2 = 4;
            break;
        case 4:
            sprintfToBuffer(selectMenuText, D_80075104);
            var_a0_2 = selectMenuText + 0x20;
            var_a1_2 = D_80075114;
block_14:
            sprintfToBuffer(var_a0_2, var_a1_2);
            var_a2 = 2;
            break;
        default:
            sprintfToBuffer(selectMenuText, D_800750C4);
            sprintfToBuffer(selectMenuText + 0x20, D_800750D4);
            sprintfToBuffer(selectMenuText + 0x40, D_80075124);
            sprintfToBuffer(D_8007514C, func_8004176C(pfsOpState) >= 2 ? D_8007513C : D_80075144);
            sprintfToBuffer(__base_D_8008DA4C + 0x20, D_80075158);
            sprintfToBuffer(__base_D_8008DA4C + 0x40, D_8007516C);
            var_a2 = 6;
            break;
        }
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, var_a2);
    func_80023B50(arg0);
}
