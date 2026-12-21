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

extern int tvRoundCounter;
extern int D_8008ED84;
extern short D_8008C1E0;
extern short D_8008C1E2;
extern short D_8008C220;
extern short D_8008C222;
extern short D_8008C1A2;
extern short D_8008C1A0;
void func_80025438();
void func_80037310();
void formatDollarAmount(s32, s8 *);
s32 loadPlayerRecord(void *, s32, u16 *, void **, s16 *, s16 *, s16 *, s16 *, s16 *, u16 *, s32 *, s32 *);
s32 isPlayerIdFree();
s32 func_80039738();
s32 drawHudRec();
s32 func_80045200();
void sprintfToBuffer(char *, const char *, ...);
extern char strFmtInt[];
extern char D_8007635C[];
extern char D_80076364[];
extern char playerNames[];
extern u8 playerOrder[100];
extern char D_80089900[];
extern u8 D_8008990C[];
extern char matchModeState[];
extern char D_8008C190[];
extern char D_8008C1D0[];
extern char D_8008C210[];
extern char D_8008CEB0[];
extern char assignControllerText[];
extern s32 hudSuppressFlag;
extern char hudRec[];

void func_80027C44(void) {
    char sp30[0x8];
    u16 sp40;
    void *sp44;
    s16 sp48;
    s16 sp4A;
    s16 sp4C;
    s16 sp4E;
    s16 sp50;
    s32 sp54 ; s32 sp52 ;
    s32 sp58;
    u16 sp5C;
    void *sp60;
    s16 sp64;
    s16 sp66;
    s16 sp68;
    s16 sp6A;
    s16 sp6C;
    u16 sp6E;
    s32 sp74 ; s32 sp70 ;
    s32 sp7C ; s32 sp78 ;
    s32 sp84 ; s32 sp80 ;
    u8 *sp8C;
    char *sp88;
    s32 sp90 = 0;
    s32 sp98 ; s32 sp94 ;
    u8 *var_s7;
    s32 temp_s2 ; s32 temp_s1 ;
    s16 var_s3;
    s32 temp_s0_3 ; s32 temp_s0_2 ;
    s32 temp_s4 ; s32 temp_s0_4 ;
    s32 temp_s6 ; s32 temp_s5 ;
    s32 var_v1 ; s32 var_fp ;
    u8 var_s1;
    u8 var_s2;
    void *temp_s0;
    void *temp_s0_5;
    
    void *temp_v0;

    /*__repair_loop_weight*/do {do {do { var_s3 = 0x48; } while (0);} while (0);} while (0);
    var_v1 = 0;
    sp78 = 0;
    sp84 = tvRoundCounter;
    sp7C = hudSuppressFlag;
    sp80 = D_8008ED84;
    if (sp84 == 9) {
        var_v1 = isPlayerIdFree() != 0;
    }
    if (var_v1 != 0) {
        sp84 = 0xA;
    }
    func_80045200(hudRec, 1);
    D_8008ED84 = 2;
    drawHudRec(hudRec, 0x32, 0, 0, 0x3E, 0xF0, 8, 0, 0x60, 2, 0);
    var_fp = 0;
    var_s7 = D_8008990C;
    sp88 = sp30;
    sp8C = playerOrder;
    sp98 = 0x540000;
    sp94 = 0x490000;
    hudSuppressFlag = 1;
loop_5:
    if (var_fp < 4) {
        drawHudRec(hudRec, 0, var_s3, 0, 0x32, 0x1A, (D_8008ED84 = 2, temp_s0 = sp90 + D_80089900, (s32) M2C_FIELD(temp_s0, u8 *, 0)), (s32) M2C_FIELD(temp_s0, u8 *, 1), (s32) M2C_FIELD(temp_s0, u8 *, 2), 0, 0);
        drawHudRec(hudRec, 0x32, var_s3, 0, 0x3E, 0x1A, (s32) M2C_FIELD(var_s7, u8 *, 0), (s32) M2C_FIELD(var_s7, u8 *, 1), (s32) M2C_FIELD(var_s7, u8 *, 2), 0, 0);
        drawHudRec(hudRec, 0x70, var_s3, 0, 0xC, 0x1A, (s32) M2C_FIELD(temp_s0, u8 *, 0), (s32) M2C_FIELD(temp_s0, u8 *, 1), (s32) M2C_FIELD(temp_s0, u8 *, 2), 0, 0);
        drawHudRec(hudRec, 0, var_s3 + 2, 0, 0x7C, 1, 0, 0, 0, 0, 0);
        drawHudRec(hudRec, 0, var_s3 + 0x17, 0, 0x7C, 1, 0, 0, 0, 0, 0);
        if (0 != var_fp) {
            func_80039738(assignControllerText, 4, 1, 0x51, D_80076364);
        } else {
            func_80039738(assignControllerText, 4, 1, 0x51, D_8007635C);
        }
        sprintfToBuffer(sp30, strFmtInt, 4 - var_fp);
        if (var_fp != 0) {
            func_80039738(assignControllerText, 4, 1, 0x51, sp30);
        } else {
            func_80039738(assignControllerText, 4, 1, 0x51, D_80076364);
        }
        drawHudRec(hudRec, 0x7C, var_s3, 0, 4, 0x1A, 0xF6, 0xAE, 0, 0, 0);
        temp_s0_2 = 0x1E6 - sp78;
        drawHudRec(hudRec, 0x7C, var_s3, 0, temp_s0_2, 2, 0xFF, 0xE0, 0x94, 0, 0);
        temp_s2 = var_s3 + 0x18;
        drawHudRec(hudRec, 0x7C, temp_s2, 0, temp_s0_2, 2, 0x78, 0x55, 0, 0, 0);
        temp_s1 = var_s3 + 2;
        temp_s0_3 = 0x1E2 - sp78;
        drawHudRec(hudRec, 0x80, temp_s1, 0, temp_s0_3, 0x16, 0xC8, 0x90, 0, 0, 0);
        drawHudRec(hudRec, 0x80, temp_s1, 0, temp_s0_3, 0xB, (s32) M2C_FIELD(var_s7, u8 *, 0), (s32) M2C_FIELD(var_s7, u8 *, 1), (s32) M2C_FIELD(var_s7, u8 *, 2), 0, 0);
        
        D_8008C1E2 = var_s3;
        { char *base = (char *)&D_8008C1D0; *(short *)(base + 0x10) = 0x7C; func_80037310((s32) base); }
        
        D_8008C222 = temp_s2;
        { char *base_ptr = (char *)&D_8008C210; *(short *)(base_ptr + 0x10) = 0x7C; func_80037310((s32) base_ptr); }
        
        D_8008C1A0 = (s16) (0x262 - sp78);
        { char *base_ptr = (char *)&D_8008C190; *(short *)(base_ptr + 0x12) = var_s3; func_80037310((s32) base_ptr); }
        temp_s5 = 9 - var_fp;
        if (sp84 >= temp_s5) {
            temp_s0_4 = temp_s5 - 6;
            temp_v0 = (temp_s0_4 * 2) + matchModeState;
            var_s2 = M2C_FIELD(temp_v0, u8 *, 0x5C);
            var_s1 = M2C_FIELD(temp_v0, u8 *, 0x5D);
            if (sp84 == temp_s5) {
                var_s1 = M2C_FIELD(&playerOrder[var_fp], u8 *, 1);
                var_s2 = *sp8C;
            }
            temp_s6 = sp94 >> 0x10;
            func_80039738(D_8008CEB0, 4, 0, 0x88, (s32 *) temp_s6, (var_s2 * 0x5C) + playerNames);
            temp_s4 = sp98 >> 0x10;
            func_80039738(D_8008CEB0, 4, 0, 0x88, (s32 *) temp_s4, (var_s1 * 0x5C) + playerNames);
            if (sp84 != temp_s5) {
                temp_s0_5 = (temp_s0_4 * 4) + matchModeState;
                sprintfToBuffer(sp30, strFmtInt, M2C_FIELD(temp_s0_5, s16 *, 0x4C));
                func_80039738(D_8008CEB0, 4, 2, 0x19E, (s32 *) temp_s6, sp88);
                sprintfToBuffer(sp88, strFmtInt, M2C_FIELD(temp_s0_5, s16 *, 0x4E));
                func_80039738(D_8008CEB0, 4, 2, 0x19E, (s32 *) temp_s4, sp88);
                loadPlayerRecord(matchModeState, var_s1, &sp40, &sp44, &sp48, &sp4A, &sp4C, &sp4E, &sp50, &sp52, &sp54, &sp58);
                formatDollarAmount(sp54, (s8 *) sp88);
                func_80039738(D_8008CEB0, 4, 0, 0x1CA, (s32 *) temp_s4, sp88);
                if (temp_s5 == 9) {
                    do { loadPlayerRecord(matchModeState, var_s2, &sp5C, &sp60, &sp64, &sp66, &sp68, &sp6A, &sp6C, &sp6E, &sp70, &sp74);
                    formatDollarAmount(sp70, (s8 *) sp88); } while (0);
                    func_80039738(D_8008CEB0, 4, 0, 0x1CA);
                }
            }
        } else {
            func_80039738(D_8008CEB0, 4, 0, 0x88);
        }
        var_s3 += 0x21;
        var_s7 += 3;
        var_fp += 1;
        sp94 = sp94 + 0x1A0000 + 0x70000;
        sp98 = sp98 + 0x1A0000 + 0x70000;
        sp78 += 0x16;
        sp8C += 1;
        sp90 += 3;
        goto loop_5;
    }
    D_8008ED84 = sp80;
    hudSuppressFlag = sp7C;
    func_80025438();
}
