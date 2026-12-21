#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK initTextBox(s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_80073CC4;
extern M2C_UNK D_80073CF0;
extern M2C_UNK D_80073D08;
extern M2C_UNK callbackObjectVtable;
extern M2C_UNK D_8007F18C;
extern M2C_UNK D_8007F198;
extern M2C_UNK D_8007F1AC;
extern M2C_UNK D_8007F1BC;
extern M2C_UNK D_8007F1CC;
extern M2C_UNK D_8007F1DC;
extern M2C_UNK D_8007F1EC;
extern M2C_UNK D_8007F1F8;
extern M2C_UNK D_8007F204;
extern M2C_UNK D_8007F210;

/* Sets up one bowler object: its name block, ten attribute slots at 0x118..0x1B0
 * (each a count and a table pointer), and two flags at 0x1B8 and 0x1BD. */
void * func_80011700(void *bowler) {
    void *attr0;
    void *attr1;
    void *attr2;
    void *attr3;
    void *attr4;
    void *attr5;
    void *attr6;
    void *attr7;
    void *attr8;
    void *attr9;

    M2C_FIELD(bowler, M2C_UNK **, 4) = &D_80073CF0;
    initTextBox(bowler + 0xC, 0x96, 0x18, &D_80073CC4, 0);
    attr0 = bowler + 0x118;
    M2C_FIELD(bowler, M2C_UNK **, 0x118) = &callbackObjectVtable;
    M2C_FIELD(attr0, s32 *, 8) = 2;
    M2C_FIELD(attr0, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x118) = &D_80073D08;
    M2C_FIELD(attr0, M2C_UNK **, 0xC) = &D_8007F18C;
    attr1 = bowler + 0x128;
    M2C_FIELD(bowler, M2C_UNK **, 0x128) = &callbackObjectVtable;
    M2C_FIELD(attr1, s32 *, 8) = 4;
    M2C_FIELD(attr1, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x128) = &D_80073D08;
    M2C_FIELD(attr1, M2C_UNK **, 0xC) = &D_8007F198;
    attr2 = bowler + 0x138;
    M2C_FIELD(bowler, M2C_UNK **, 0x138) = &callbackObjectVtable;
    M2C_FIELD(attr2, s32 *, 8) = 3;
    M2C_FIELD(attr2, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x138) = &D_80073D08;
    M2C_FIELD(attr2, M2C_UNK **, 0xC) = &D_8007F1AC;
    attr3 = bowler + 0x148;
    M2C_FIELD(bowler, M2C_UNK **, 0x148) = &callbackObjectVtable;
    M2C_FIELD(attr3, s32 *, 8) = 3;
    M2C_FIELD(attr3, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x148) = &D_80073D08;
    M2C_FIELD(attr3, M2C_UNK **, 0xC) = &D_8007F1BC;
    attr4 = bowler + 0x158;
    M2C_FIELD(bowler, M2C_UNK **, 0x158) = &callbackObjectVtable;
    M2C_FIELD(attr4, s32 *, 8) = 3;
    M2C_FIELD(attr4, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x158) = &D_80073D08;
    M2C_FIELD(attr4, M2C_UNK **, 0xC) = &D_8007F1CC;
    attr5 = bowler + 0x168;
    M2C_FIELD(bowler, M2C_UNK **, 0x168) = &callbackObjectVtable;
    M2C_FIELD(attr5, s32 *, 8) = 3;
    M2C_FIELD(attr5, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x168) = &D_80073D08;
    M2C_FIELD(attr5, M2C_UNK **, 0xC) = &D_8007F1DC;
    attr6 = bowler + 0x178;
    M2C_FIELD(bowler, M2C_UNK **, 0x178) = &callbackObjectVtable;
    M2C_FIELD(attr6, s32 *, 8) = 2;
    M2C_FIELD(attr6, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x178) = &D_80073D08;
    M2C_FIELD(attr6, M2C_UNK **, 0xC) = &D_8007F1EC;
    attr7 = bowler + 0x188;
    M2C_FIELD(bowler, M2C_UNK **, 0x188) = &callbackObjectVtable;
    M2C_FIELD(attr7, s32 *, 8) = 2;
    M2C_FIELD(attr7, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x188) = &D_80073D08;
    M2C_FIELD(attr7, M2C_UNK **, 0xC) = &D_8007F1F8;
    attr8 = bowler + 0x198;
    M2C_FIELD(bowler, M2C_UNK **, 0x198) = &callbackObjectVtable;
    M2C_FIELD(attr8, s32 *, 8) = 2;
    M2C_FIELD(attr8, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x198) = &D_80073D08;
    M2C_FIELD(attr8, M2C_UNK **, 0xC) = &D_8007F204;
    attr9 = bowler + 0x1A8;
    M2C_FIELD(bowler, M2C_UNK **, 0x1A8) = &callbackObjectVtable;
    M2C_FIELD(attr9, s32 *, 8) = 1;
    M2C_FIELD(attr9, s32 *, 4) = 0;
    M2C_FIELD(bowler, M2C_UNK **, 0x1A8) = &D_80073D08;
    M2C_FIELD(attr9, M2C_UNK **, 0xC) = &D_8007F210;
    M2C_FIELD(bowler, s8 *, 0x1B8) = 1;
    M2C_FIELD(bowler, s8 *, 0x1BD) = -1;
    return bowler;
}

