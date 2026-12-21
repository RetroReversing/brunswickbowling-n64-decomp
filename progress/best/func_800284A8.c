/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void drawHudLabels(s32, s32, s32, s32); /* matched callee */
void func_80030EBC(void *); /* matched callee */
M2C_UNK formatDollarAmount(s32, M2C_UNK *);              /* extern */
M2C_UNK formatAverage(M2C_UNK *, s16, s16);         /* extern */
M2C_UNK func_80030940(M2C_UNK *, s32 *, M2C_UNK *); /* extern */
M2C_UNK loadPlayerRecord(M2C_UNK *, u8, s16 *, M2C_UNK **, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *, s32 *, s32 *); /* extern */
s32 isPlayerIdFree(M2C_UNK *);                       /* extern */
M2C_UNK func_80039738(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK drawHudRec(M2C_UNK *, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80045200(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK sprintfToBuffer(); /* extern */
extern M2C_UNK strFmtInt;
extern M2C_UNK D_8007636C;
extern M2C_UNK D_80076374;
extern M2C_UNK D_8007637C;
extern M2C_UNK D_80076384;
extern M2C_UNK D_80076390;
extern M2C_UNK D_80076398;
extern M2C_UNK D_8007639C;
extern M2C_UNK D_800763A4;
extern M2C_UNK D_800763B0;
extern M2C_UNK D_800763CC;
extern M2C_UNK assignControllerText;
extern s32 hudSuppressFlag;
extern s32 D_8008ED84;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800284A8_D_8008ED80;
extern Rec_func_800284A8_D_8008ED80 hudRec;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_800284A8_D_8008B3A4;
extern Rec_func_800284A8_D_8008B3A4 matchModeState;

void func_800284A8(s32 arg0) {
    M2C_UNK *hoist_D_8008CF28;

    
    u8 sp30[0x10];
    u8 sp40[0x10];
    s8 sp50[80];
    M2C_UNK spA0;
    s32 spF0;
    s16 spF4;
    M2C_UNK *spF8;
    s16 spFC;
    s16 spFE;
    s16 sp100;
    s16 sp102;
    s16 sp104;
    s16 sp106;
    s32 sp108;
    s32 sp10C;
    M2C_UNK *var_a3;
    s32 sp110;
    s32 sp114;
    s32 sp118;
    M2C_UNK var_s0;
    s32 temp_s1;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s32 var_v1;
    s32 var_v1_2;

    spF0 = 0xE;
    sp114 = hudSuppressFlag;
    sp118 = hudRec.m4;
    func_80030940(&matchModeState, &spF0, sp30);
    func_80045200(&hudRec, 1);
    hudRec.m4 = 2;
    drawHudRec(&hudRec, 0, 0x42, 0, 0x280, 1, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, 0, 0x4D, 0, 0x280, 1, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, 0, 0xCC, 0, 0x280, 1, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, 0, 0x43, 0, 0x280, 1, 0x7F, 0x93, 0x86, 0, 0);
    drawHudRec(&hudRec, 0, 0x44, 0, 0x280, 8, 0x59, 0x63, 0x5C, 0, 0);
    drawHudRec(&hudRec, 0, 0x4C, 0, 0x280, 1, 0x2E, 0x35, 0x3B, 0, 0);
    hudSuppressFlag = 1;
    func_80039738(&assignControllerText, 0, 0, 0x66, 0x43, &D_8007636C);
    if ((*(&arg0)) != 0) {
        func_80039738(&assignControllerText, 0, 1, 0x134, 0x43, &D_80076374);
        func_80039738(&assignControllerText, 0, 1, 0x19E, 0x43, &D_8007637C);
        func_80039738(&assignControllerText, 0, 1, 0x208, 0x43, &D_80076384);
    } else {
        func_80039738(&assignControllerText, 0, 1, 0x134, 0x43, &D_80076390);
        func_80039738(&assignControllerText, 0, 1, 0x19E, 0x43, &D_80076398);
        func_80039738(&assignControllerText, 0, 1, 0x208, 0x43, &D_8007639C);
    }
    var_s3 = 0;
    var_s5 = 0x4E;
    hoist_D_8008CF28 = &assignControllerText;
    var_s6 = 0x4E0000;
for (;;)
{
    if (var_s3 < 0xE) {
        if (var_s3 & 1) {
            drawHudRec(&hudRec, 0, var_s5, 0, 0x280, 9, 0xA8, 0x70, 0, 1, 0);
        } else {
            drawHudRec(&hudRec, 0, var_s5, 0, 0x280, 9, 0xFF, 0x70, 0xE8, 1, 0);
        }
        if (var_s3 < spF0) {
      u8 sp[256];
            loadPlayerRecord(&matchModeState, M2C_FIELD((sp + var_s3), u8 *, 0x30), &spF4, &spF8, &spFC, &spFE, &sp100, &sp102, &sp104, &sp106, &sp108, &sp10C);
            var_s0 = 4;
            if (sp10C != 0) {
                var_s0 = 6;
            }
            sprintfToBuffer(sp40, &strFmtInt, spF4 + 1);
            temp_s1 = var_s6 >> 0x10;
            func_80039738(hoist_D_8008CF28, var_s0, 1, 0x50, temp_s1, sp40);
            func_80039738(hoist_D_8008CF28, var_s0, 0, 0x66, temp_s1, spF8);
            if ((*(&arg0)) != 0) {
                sprintfToBuffer(sp40, &strFmtInt, sp106);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x134, temp_s1, sp40);
                sprintfToBuffer(sp40, &strFmtInt, sp106 + spFE);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x19E, temp_s1, sp40);
                formatDollarAmount(sp108, sp40);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x208, temp_s1, sp40);
            } else {
                sprintfToBuffer(sp40, &strFmtInt, spFE);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x134, temp_s1, sp40);
                formatAverage(sp40, spFE, spFC);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x19E, temp_s1, sp40);
                sprintfToBuffer(sp40, &D_800763A4, sp100, sp102, (s32) sp104);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x208, temp_s1, sp40);
            }
        }
        var_s6 += 0x90000;
        var_s5 += 9;
        var_s3 += 1;
        continue;
    }
break;
}
    drawHudRec(&hudRec, 0x5E, 0x43, 0, 2, 0x89, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, 0xFE, 0x43, 0, 2, 0x89, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, 0x168, 0x43, 0, 2, 0x89, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, 0x1D2, 0x43, 0, 2, 0x89, 8, 8, 8, 0, 0);
    func_80030EBC(&matchModeState);
    var_v1 = 0;
    if (matchModeState.m44 == 9) {
        var_v1 = isPlayerIdFree(&matchModeState) != 0;
    }
    if (var_v1 != 0) {
        sp50[0] = 0;
    }
    var_v1_2 = 0;
    if (matchModeState.m44 == 9) {
        var_v1_2 = isPlayerIdFree(&matchModeState) != 0;
    }
    if (var_v1_2 != 0) {
        var_a3 = &D_800763B0;
    } else {
        var_a3 = &D_800763CC;
    }
    drawHudLabels(1, sp110, (s32) sp50, (s32) var_a3);
    D_8008ED84 = sp118;
    hudSuppressFlag = sp114;
}
