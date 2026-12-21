/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void layoutSelectMenu();
void loadIndexedPair();
s32 sprintfToBuffer();
extern char D_8007920C[];
extern char D_800792C4[];
extern char D_800792D8[];
extern char D_800792F0[];
extern char D_80079304[];
extern char D_80079308[];
extern char D_8007931C[];
extern char D_80079334[];
extern char D_8007934C[];
extern char D_80079360[];
extern char D_80079374[];
extern char D_8007938C[];
extern char D_800793A0[];
extern char D_800793B0[];
extern char D_800793C4[];
extern char D_800793DC[];
extern char D_800793F0[];
extern char D_80079404[];
extern char D_80079418[];
extern char D_8007942C[];
extern char D_80079440[];
extern char D_80079458[];
extern char D_80079470[];
extern char D_80079484[];
extern char D_80079498[];
extern char D_800794B0[];
extern char D_800794C8[];
extern char D_800794D8[];
extern char D_800794EC[];
extern char D_80079500[];
extern char D_80079518[];
extern char D_8007952C[];
extern char D_80079540[];
extern char D_80079558[];
extern char D_80079570[];
extern char D_80079588[];
extern char D_8007959C[];
extern char D_800795B0[];
extern char D_800795C4[];
extern char D_800795D8[];
extern s32 D_80083A70;
extern char scoreScreenObj[];
extern char D_8008CEB0[];
extern char assignControllerText[];
extern char selectMenuEntries[];
extern char selectMenuText[];
extern char bitEntryTable[];

void func_80040D50(void *arg0, u32 arg1, s32 arg2) {
    u8 *__base_D_8008D8EC;
    s32 __index_D_8008D8EC;
    s32 *var_a0;
    s32 *var_a0_2;
    s32 *var_a0_3;
    char *var_a1;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_a1_4;
    char *var_v1;
    char *source;
    s32 kind;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    __base_D_8008D8EC = 0;

    var_s3 = arg2;
    var_a2 = 0;
    source = D_8008CEB0;
    kind = 6;
    var_v1 = selectMenuEntries;
    var_a1 = selectMenuText;
    do {
        M2C_FIELD(var_v1, s32 **, 0xC) = var_a1;
        M2C_FIELD(var_v1, char **, 8) = source;
        M2C_FIELD(var_v1, s32 *, 0) = kind;
        var_v1 += 0x10;
        var_a2 += 1;
        var_a1 += 0x20;
    } while (var_a2 < 0x10);
    if (var_s3 == -1) {
        var_s3 = M2C_FIELD(arg0, s32 *, 0x8C);
    }
    sprintfToBuffer(selectMenuText, D_8007920C, var_a2, kind);
    sprintfToBuffer(selectMenuText + 0x20, D_8007920C);
    sprintfToBuffer(selectMenuText + 0x40, D_8007920C);
    var_s4 = 4;
    sprintfToBuffer(selectMenuText + 0x60, D_8007920C);
    switch (arg1) {
    case 0:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800792C4);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800792D8);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800792F0);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079304, *(s32 *)((var_s3 * 4) + bitEntryTable));
        temp_v0 = (var_s4 * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0, s32 *, 0) = 8;
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007920C);
        temp_v0_2 = (var_s4 * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_2, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 8;
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079308);
        break;
    case 1:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007931C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079334);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079304, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    default:
        break;
    case 2:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007934C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079360);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800792F0);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079304, *(s32 *)((var_s3 * 4) + bitEntryTable));
        __index_D_8008D8EC = var_s4 * 0x10;
        __base_D_8008D8EC = selectMenuEntries;
        temp_v0_3 = __base_D_8008D8EC + __index_D_8008D8EC;
        M2C_FIELD(temp_v0_3, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 8;
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007920C);
        temp_v0_4 = (var_s4 * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_4, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 8;
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079374, 0x3E);
        break;
    case 3:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007938C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800793A0, *(s32 *)((var_s3 * 4) + bitEntryTable));
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800793B0);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800793C4);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800793DC);
        break;
    case 6:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800793F0);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079404);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079418, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 7:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007942C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079440);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        temp_v0_5 = (var_s4 * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_5, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 8;
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007920C);
        temp_v0_6 = (var_s4 * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_6, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 8;
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079470, 0x3E);
        break;
    case 15:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079484);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079498);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800794B0, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 14:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800794C8);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800794D8);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 12:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800794EC);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079500);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 13:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079518);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079500);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 17:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007952C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079540);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 16:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007952C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079558);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 8:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800794EC);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079570);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 10:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079518);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079588);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007959C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800795B0, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 9:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_8007952C);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800795C4);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    case 11:
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800795D8);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_800794D8);
        sprintfToBuffer((var_s4++ << 5) + selectMenuText, D_80079458, *(s32 *)((var_s3 * 4) + bitEntryTable));
        break;
    }
    layoutSelectMenu(D_80083A70, (s32) &selectMenuEntries, var_s4);
    loadIndexedPair(scoreScreenObj, 0x18);
}
