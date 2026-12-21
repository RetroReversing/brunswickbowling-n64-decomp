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

extern signed char D_8008DA2C;
s32 getCurrentEventIndex();
s32 layoutSelectMenu();
void *findFirstSetBitEntry();
s32 sprintfToBuffer();
extern char D_800786A4[];
extern char D_800786A8[];
extern char D_800786B8[];
extern char D_800786CC[];
extern char D_800786DC[];
extern char D_800786EC[];
extern char D_800786F8[];
extern char D_80078710[];
extern char D_80078720[];
extern char D_80078730[];
extern char playerNames[];
extern s32 D_80083A70;
extern char selectMenuEntries[];
extern char selectMenuText[];
extern char D_8008E9B0[];

typedef struct { unsigned char head[0x40]; signed char field; } __repair_view40_s8;
void buildCurrentSelectMenu(void) {
    signed char *__base_D_8008DA2C;
    s32 *var_a0;
    s32 *var_a1;
    s32 var_s0;
    void *temp_s0;
    s32 pad[8];

    temp_s0 = (getCurrentEventIndex() * 0x5C) + playerNames;
    sprintfToBuffer(selectMenuText, D_800786A4, temp_s0);
    if ((M2C_FIELD(temp_s0, u8 *, 0x18) ^ 2) == 0) {
        sprintfToBuffer(selectMenuText + 0x20, D_800786A8);
        __base_D_8008DA2C = &(((__repair_view40_s8 *)&selectMenuText)->field);
        (*__base_D_8008DA2C) = 0;
        sprintfToBuffer(selectMenuText + 0x60, D_800786B8);
        sprintfToBuffer(selectMenuText + 0x80, D_800786CC);
        sprintfToBuffer(selectMenuText + 0xA0, D_800786DC);
        var_s0 = 7;
        var_a1 = D_800786EC;
        var_a0 = selectMenuText + 0xC0;
      sprintfToBuffer(var_a0, var_a1);
    } else {
        
        sprintfToBuffer((var_s0 = 6, selectMenuText + 0x20), D_800786F8, findFirstSetBitEntry(D_8008E9B0, M2C_FIELD(temp_s0, u8 *, 0x2C)));
        (*__base_D_8008DA2C) = 0;
        sprintfToBuffer(selectMenuText + 0x60, D_80078710);
        sprintfToBuffer(selectMenuText + 0x80, D_80078720);
        var_a0 = selectMenuText + 0xA0;
        var_a1 = D_80078730;
      sprintfToBuffer(var_a0, var_a1);
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, var_s0);
}
