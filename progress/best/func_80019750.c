typedef s32 M2C_UNK;
M2C_UNK formatDollarAmount(s32, M2C_UNK *);
M2C_UNK func_8002A890(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32);
s32 nextTurnWraps(M2C_UNK *, s32);
M2C_UNK sprintfToBuffer();
extern M2C_UNK D_80074624;
extern M2C_UNK D_8007463C;
extern M2C_UNK D_80074640;
extern M2C_UNK D_80074644;
extern M2C_UNK D_80074658;
extern M2C_UNK D_80074678;
extern M2C_UNK D_8007468C;
extern M2C_UNK D_80074694;
extern M2C_UNK D_800746A8;
extern M2C_UNK D_800746BC;
extern M2C_UNK D_800746D4;
extern M2C_UNK D_800746F4;
extern s32 currentPlayer;
extern M2C_UNK playerNames;
extern M2C_UNK blinkListHead;
extern M2C_UNK blinkContainer;
extern M2C_UNK playerPinRecords;

void func_80019750(void) {
    u8 sp20[0x20];
    u8 sp40[0x40];
    u8 sp80[0x40];
    u8 spC0[0x40];
    u8 sp100[0x40];
    M2C_UNK *var_a0;
    M2C_UNK *var_a1;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK *var_a3_3;
    M2C_UNK *var_a3_4;
    s32 var_s1;
    s32 var_v1;
    u8 *ab;

    var_s1 = 0;
    if ((nextTurnWraps((ab = (u8 *)&playerPinRecords), currentPlayer) != 0) || (*(s32 *)(ab + 0x30) == 2))
    {
        var_s1 = 1;
    }
    if (var_s1 != 0)
    {
        ab = (u8 *)&playerPinRecords;
        if (*(s32 *)(ab + 0x30) == 1)
        {
            var_v1 = 0;
            if (*(s32 *)(ab + 8) != 0)
            {
                var_v1 = *(s32 *)(ab + 0x28) != 1;
            }
            if (var_v1 != 0)
            {
                formatDollarAmount(*(s32 *)(ab + 0x1C), sp20);
                sprintfToBuffer(sp40, &D_80074624);
                sprintfToBuffer(sp80, &D_8007463C);
                if (*(s32 *)(ab + 0x18) >= 2)
                {
                    var_a3_3 = &D_80074640;
                }
                else
                {
                  var_a3_3 = &D_8007463C;
                }
                sprintfToBuffer(spC0, &D_80074644, *(s32 *)(ab + 0x18), var_a3_3, sp20);
                var_a1 = &D_80074658;
                sprintfToBuffer(sp100, var_a1);
            }
            else
            {
                formatDollarAmount(*(s32 *)(ab + 0x24), sp20);
                sprintfToBuffer(sp40, &D_80074678, (s32) ((*(s32 *)(ab + 0x10) * 0x5C) + (u8 *)&playerNames));
                sprintfToBuffer(sp80, &D_8007463C);
                sprintfToBuffer(spC0, &D_8007468C, (s32) ((*(s32 *)(ab + 0x10) * 0x5C) + (u8 *)&playerNames));
                if (*(s32 *)(ab + 0x20) >= 2)
                {
                    var_a3_4 = &D_80074640;
                }
                else
                {
                  var_a3_4 = &D_8007463C;
                }
                sprintfToBuffer(sp100, &D_80074694, *(s32 *)(ab + 0x20), var_a3_4, sp20);
            }
            var_a0 = &blinkContainer;
            func_8002A890(var_a0, &blinkListHead, 0x1388, sp40, sp80, spC0, sp100, 0);
        }
        else
        {
            if (*(s32 *)(ab + 0x30) >= 2)
            {
                if (*(s32 *)(ab + 0x30) == 2)
                {
                formatDollarAmount(*(s32 *)(ab + 0x1C), sp20);
                sprintfToBuffer(sp40, &D_800746A8, (s32) ((currentPlayer * 0x5C) + (u8 *)&playerNames));
                sprintfToBuffer(sp80, &D_8007463C);
                if (*(s32 *)(ab + 0x18) >= 2)
                {
                    var_a3_2 = &D_80074640;
                }
                else
                {
                  var_a3_2 = &D_8007463C;
                }
                sprintfToBuffer(spC0, &D_800746BC, *(s32 *)(ab + 0x18), var_a3_2, sp20);
                var_a1 = &D_800746D4;
                sprintfToBuffer(sp100, var_a1);
            }
            else
            {
                var_a0 = &blinkContainer;
            }
            }
            else
            {
                if (*(s32 *)(ab + 0x30) != 0)
                {
                    var_a0 = &blinkContainer;
                }
                else
                {
                    formatDollarAmount(*(s32 *)(ab + 0x1C), sp20);
                    if (*(s32 *)(ab + 8) != 0)
                    {
                        sprintfToBuffer(sp40, &D_80074624);
                        sprintfToBuffer(sp80, &D_8007463C);
                        var_a3 = &D_8007463C;
                        if (*(s32 *)(ab + 0x18) >= 2)
                        {
                            var_a3 = &D_80074640;
                        }
                        sprintfToBuffer(spC0, &D_80074644, *(s32 *)(ab + 0x18), var_a3, sp20);
                        var_a1 = &D_80074658;
                        sprintfToBuffer(sp100, var_a1);
                    }
                    else
                    {
                        sprintfToBuffer(sp40, &D_800746F4, *(s32 *)(ab + 0x2C) + 1);
                        sprintfToBuffer(sp80, &D_8007463C);
                        if (*(s32 *)(ab + 0x18) >= 2)
                        {
                            var_a3_2 = &D_80074640;
                        }
                        else
                        {
                          var_a3_2 = &D_8007463C;
                        }
                        sprintfToBuffer(spC0, &D_800746BC, *(s32 *)(ab + 0x18), var_a3_2, sp20);
                        var_a1 = &D_800746D4;
                        sprintfToBuffer(sp100, var_a1);
                    }
                }
            }
            var_a0 = &blinkContainer;
            func_8002A890(var_a0, &blinkListHead, 0x1388, sp40, sp80, spC0, sp100, 0);
        }
    }
}
