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

M2C_UNK resetSaveBuffer(M2C_UNK *);                   /* extern */
M2C_UNK initSaveBuffer(M2C_UNK *);                   /* extern */
M2C_UNK writeSaveStream(M2C_UNK *);                   /* extern */
s32 randRange(M2C_UNK);                         /* extern */
s32 func_80034BD8(s32, s32);                        /* extern */
s32 runControllerPakMenu(M2C_UNK);                         /* extern */
M2C_UNK queueRecordDraw(M2C_UNK *);                   /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32 *); /* extern */
s32 findControllerPakSaveFile(M2C_UNK *, s32);                  /* extern */
s32 getPakFileState(M2C_UNK *, s32);                  /* extern */
s32 func_80040650(M2C_UNK *, s32);                  /* extern */
M2C_UNK readControllerPakHeader(M2C_UNK *, s32);              /* extern */
s32 readBowlerFromPak(M2C_UNK *, s32);                  /* extern */
M2C_UNK finishHudFrame(M2C_UNK *);                   /* extern */
M2C_UNK flashRecordFlag(M2C_UNK *, M2C_UNK);          /* extern */
s32 waitFrames(s32);                             /* extern */
M2C_UNK setFillColor(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK queueDrawRec(s32 *, M2C_UNK);              /* extern */
M2C_UNK sprintfToBuffer(s32 *, M2C_UNK *, s32);       /* extern */
extern s32 D_8007797C;
extern s32 D_800779A4;
extern s32 D_800779BC;
extern s32 D_80077D14;
extern s32 D_80077D34;
extern M2C_UNK D_80077D4C;
extern s32 D_80077D7C;
extern s32 D_80077D9C;
extern s32 D_80077DBC;
extern s32 D_80077DD8;
extern s32 D_80077DF0;
extern s32 D_80077E0C;
extern s32 D_80077E2C;
extern M2C_UNK D_80077E48;
extern M2C_UNK D_80077E64;
extern s32 D_80077E78;
extern s32 D_80077E88;
extern s32 D_80077EAC;
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern M2C_UNK saveStream;
extern s32 D_8008906C;
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 D_80089070;
extern s32 D_8008BB30;
extern M2C_UNK D_8008CEB0;
extern M2C_UNK blankEntry;
extern M2C_UNK bitEntryTable;
extern M2C_UNK pfsOpState;
extern M2C_UNK hudRec;
extern s32 D_8009C090;
extern M2C_UNK D_8009CE10;
extern u16 pressedButtons;
extern s32 pakInserted;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_80035F18_D_80077D68;
extern Rec_func_80035F18_D_80077D68 D_80077D68;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80035F18_D_8008E8A0;
extern Rec_func_80035F18_D_8008E8A0 D_8008E8A0;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80035F18_D_8008E860;
extern Rec_func_80035F18_D_8008E860 D_8008E860;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80035F18_D_8008E920;
extern Rec_func_80035F18_D_8008E920 D_8008E920;
typedef struct {
    char pad0[0xA0];
    s32 mA0;
} Rec_func_80035F18_D_80083AF0;
extern Rec_func_80035F18_D_80083AF0 scoreScreenObj;

static inline int repair_nonzero(int value) { return value != 0; }
s32 func_80035F18(s32 arg0, s32 arg1, s32 arg2) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
  s16 sentinel_const0 = 1;
    s32 *__base_D_8007797C;

    s32 sp18[5];
    s32 sp58[3];
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_s7;
    s32 var_v0;

    var_s7 = 5;
    var_s3 = 0;
    sp58[0] = 1;
    sp58[1] = D_80083BA0;
    for (;;)
    {
        if (pakInserted == 0)
        {
            setFillColor(&D_8009CE10, 0, 0, 0, 1);
            flashRecordFlag(&hudRec, 0);
            var_s0 = 0;
            for (; var_s0 < 2; var_s0++) {
                drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, &D_80077D34);
                sprintfToBuffer(sp18, &D_80077D4C, (&bitEntryTable)[(*(&arg0))]);
                drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, sp18);
                finishHudFrame(&hudRec);
            }
loop_4:
            goto loop_4;
        }
        var_s1 = 0; if (D_8009C090 == 1)
        {
            temp_v0_2 = randRange(0x14);
            sp18[0] = D_80077D68.m0;
            sp18[1] = D_80077D68.m4;
            sp18[2] = D_80077D68.m8;
            sp18[3] = D_80077D68.mC;
            sp18[4] = D_80077D68.m10;
            sp58[2] = temp_v0_2 + 0x64;
            flashRecordFlag(&hudRec, 0);
            do {
var_s2 = 0;
loop_7:
            if (var_s2 < sp58[2])
            {
                D_8008E8A0.m10 = 0x104;
                D_8008E8A0.m12 = 0xA0;
                queueRecordDraw(&D_8008E8A0);
                D_8008E860.m10 = 0x150;
                D_8008E860.m12 = 0xA0;
                queueRecordDraw(&D_8008E860);
                queueDrawRec(sp18, 0);
                if (var_s1 >= 0xB)
                {
                    D_8008E920.m10 = 0x128;
                    D_8008E920.m12 = 0xA4;
                    queueRecordDraw(&D_8008E920);
                    if (var_s1 >= 0x15)
                    {
                        D_8008E920.m10 = 0x134;
                        D_8008E920.m12 = 0xA4;
                        queueRecordDraw(&D_8008E920);
                        if (var_s1 >= 0x1F)
                        {
                            D_8008E920.m10 = 0x140;
                            D_8008E920.m12 = 0xA4;
                            queueRecordDraw(&D_8008E920);
                        } else {
                            dead_count_0++;
                        }
                    }
                }
                var_s1 += 1;
                if (var_s1 >= 0x29)
                {
                    var_s1 = 0;
                }
                drawTextLine(&blankEntry, 7, 1, 0x140, 0x55, &D_80077D7C);
                drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, &D_80077D9C);
                drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, &D_80077DBC);
                drawTextLine(&D_8008CEB0, 7, 1, 0x140, 0x82, &D_80077D14);
                finishHudFrame(&hudRec);
                var_s2 += 1;
                goto loop_7;
            }
} while (0);
        }
loop_17:
        var_s7 -= 1;
        if (var_s7 != sentinel_const0)
        {
            if (var_s7 == 0)
            {
                D_8008BB30 = 0;
                return 1;
            }
            goto block_21;
        }
        D_80083BA4 = 0xA;
        D_80083BA0 = 1;
block_21:
        if (func_80034BD8((*(&arg0)), arg1) == sentinel_const0)
        {
            temp_v0_3 = findControllerPakSaveFile(&pfsOpState, (*(&arg0)));
            if (temp_v0_3 == 0)
            {
                if (getPakFileState(&pfsOpState, (*(&arg0))) == 0)
                {
                    setFillColor(&D_8009CE10, 0, 0, 0, 1);
                    flashRecordFlag(&hudRec, 0);
                    var_s0_2 = 0;
                    for (; var_s0_2 < 2; var_s0_2++) {
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, &D_80077DD8);
                        drawTextLine(&D_8008CEB0, 7, 1, 0x140, 0x73, &D_80077D14);
                        finishHudFrame(&hudRec);
                    }
                    waitFrames(randRange(0x14) + 0x41);
                    temp_s0 = readBowlerFromPak(&pfsOpState, (*(&arg0)));
                    resetSaveBuffer(&saveStream);
                    readControllerPakHeader(&pfsOpState, (*(&arg0)));
                    if (temp_s0 == 0)
                    {
                        D_8008BB30 = 1;
                        D_80089070.value = 0;
                        return 1;
                    }
                    var_s3 = 1;
                    goto block_56;
                }
                else
                {
                  var_s3 = 1;
                }
                goto block_56;
            }
            if (temp_v0_3 != 5)
            {
                var_s3 = 1;
                goto block_56;
            }
            if (repair_nonzero(arg2))
            {
                temp_v0_4 = func_80040650(&pfsOpState, (*(&arg0)));
                if (temp_v0_4 == 0)
                {
                    setFillColor(&D_8009CE10, 0, 0, 0, 1);
                    flashRecordFlag(&hudRec, 0);
                    var_s0_3 = 0;
                    for (; var_s0_3 < 2; var_s0_3++) {
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, &D_80077DF0);
                        drawTextLine(&D_8008CEB0, 7, 1, 0x140, 0x73, &D_80077D14);
                        finishHudFrame(&hudRec);
                    }
                    waitFrames(randRange(0x14) + 0x41);
                    scoreScreenObj.mA0 = 0;
                    initSaveBuffer(&saveStream);
                    writeSaveStream(&saveStream);
                    scoreScreenObj.mA0 = 1;
                    D_80089070.value = 0;
                    D_8008BB30 = 1;
                    return 1;
                }
                if ((u32) (temp_v0_4 - 7) < 2U)
                {
                    setFillColor(&D_8009CE10, 0, 0, 0, 1);
                    flashRecordFlag(&hudRec, 0);
                    var_s1_2 = 0;
                    for (; var_s1_2 < 2; var_s1_2++) {
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x37, &D_80077E0C);
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x46, &D_80077E2C);
                        sprintfToBuffer(sp18, &D_80077E48, (&bitEntryTable)[(*(&arg0))]);
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x55, sp18);
                        sprintfToBuffer(sp18, &D_80077E64, 0x3E);
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, sp18);
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, &D_80077E78);
                        drawTextLine(&blankEntry, 5, 0, 0x64, 0x87, &D_800779A4);
                        drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0x94, &D_80077E88);
                        __base_D_8007797C = &D_8007797C;
                        drawTextLine(&blankEntry, 5, 0, 0x64, 0xA3, __base_D_8007797C);
                        drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0xB0, &D_800779BC);
                        drawTextLine(&blankEntry, 5, 0, 0x64, 0xBF, &D_80077EAC);
                        finishHudFrame(&hudRec);
                    }
                    var_s0_4 = 0;
loop_40:
                    if (pressedButtons & 0x8000)
                    {
                        var_s0_4 = 1;
                        var_s7 = 5;
                        var_s3 = 1;
                    }
                    if (pressedButtons & 0x4000)
                    {
                        initSaveBuffer(&saveStream);
                        D_8008BB30 = 0;
                        D_80089070.value = 1;
                        return 0;
                    }
                    if (pressedButtons & 4)
                    {
                        temp_v0_5 = runControllerPakMenu(0);
                        sp58[0] = temp_v0_5;
                        var_s7 = 5;
                        var_s3 = temp_v0_5;
                        
                    }
                    waitFrames((var_s0_4 = 1, 1));
                    if (repair_nonzero(var_s0_4))
                    {
                        goto block_56;
                    }
                    goto loop_40;
                }
                var_s3 = 1;
block_56:
                waitFrames(1);
                if (var_s3 != sentinel_const0)
                {
                    temp_v0 = waitFrames(1);
                    if (sp58[0] != sentinel_const0)
                    {
                        return temp_v0;
                    }
                    continue;
                }
                goto loop_17;
            }
            D_8008BB30 = 0;
            D_80089070.value = 2;
            return 0;
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
        break;
    }
    var_v0 = 2;
    if (!((D_80083BA4 == 5) && (D_8008906C == 0) && (sp58[1] != 0))) {
        var_v0 = 3;
    }
    D_80089070.value = var_v0;
    return 0;
}
