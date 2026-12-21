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

s32 setTempoEventLayout();
s16 func_8001E4C0();
void *getPakEntry();
s32 findPakEntryMatch();
s32 func_800233FC();
s32 func_80023B50();
s32 func_8004FC3C();
extern char D_8001E3D0[];
extern char playerRecs[];
extern s32 currentPlayer;
extern char tempoEventTable[];
extern void *tempoEventObj;
extern char D_800836F0[];
extern char saveStream[];
extern char D_8008AFB0[];
extern char D_8008AFCC[];
extern char D_8008AFDC[];
extern char D_8008AFEC[];
extern char D_8008B050[];
extern s32 D_8008EBC0;
extern char D_80099230[];
extern s32 D_800992C0;
extern s32 func_8001E3D8;
extern s32 func_8001E3E0;

struct __rows_D_80099230_40 { struct { char p0[0x8]; s32 m8; char pc[0x34]; } e[1]; };
void func_8001E8CC(void *arg0) {
  s32 *__repair_entry_var_s3;
    char *__fence_var_s4;
    char *__base_D_8007DA48;
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_s0;
    s32 *var_s3;
    char *var_s4;
    s32 temp_a0;
    s32 temp_a0_b2;
    s32 temp_a0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s6;
    
    void *temp_v0;
    void *temp_v0_2;
    s32 temp;

    { long long phantom_wide2 = temp_a0; }
    { long long phantom_wide = temp_a0; }
    do { temp_a0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_a0 == 0)
    {
        do { do { M2C_FIELD(arg0, s16 *, 0x4A) = func_8001E4C0(arg0, D_8008EBC0);
        func_800233FC(arg0, M2C_FIELD(arg0, s16 *, 0x20)); } while (0); } while (0);
        temp_v0 = M2C_FIELD(tempoEventObj, void **, 0x10);
        M2C_FIELD(temp_v0, s32 (**)(void *, s32), 0x44)(tempoEventObj + M2C_FIELD(temp_v0, s16 *, 0x40), 1);
    } } while (0);
    if (arg0 == D_800836F0)
    {
        var_s6 = 0;
        var_s0 = tempoEventTable;
        var_s4 = D_80099230;
loop_4:
        if (var_s6 < M2C_FIELD(arg0, s16 *, 0x4A))
        {
            if (M2C_FIELD(var_s4, s32 *, 8) == &func_8001E3E0)
            {
                __repair_entry_var_s3 = var_s3;
                var_s1 = 0;
                do { temp_v0_2 = getPakEntry(saveStream, 0xE); } while (0);
                do { temp_v0_3 = 0; } while (0);
                if (M2C_FIELD(temp_v0_2, u8 *, 0) == 0)
                {
                    temp_v0_3 = M2C_FIELD(temp_v0_2, u8 *, 1) == 0;
                }
                __base_D_8007DA48 = playerRecs;
                if ((temp_v0_3 == 0) && (findPakEntryMatch(saveStream, (currentPlayer * 0x1C4) + __base_D_8007DA48 + 8) == 0))
                {
                    var_s1 = 1;
                }
                if (var_s1 != 0)
                {
                    var_s3 = D_8008B050;
                }
                do { do { var_a1 = __repair_entry_var_s3; } while (0); } while (0);
                goto block_24;
            }
            else
            {
              var_s3 = NULL;
            }
            temp_a0 = func_8004FC3C();
            if (temp_v1 == &func_8001E3D8)
            {
                if (temp_a0 & 1)
                {
                    if (D_800992C0 == 1)
                    {
                      var_a1 = D_8008AFEC;
                    }
                    else if (D_800992C0 == 3)
                    {
                      var_a1 = D_8008AFB0;
                    }
                    else
                    {
                      var_a1 = D_8008AFDC;
                    }
                }
                else
                {
                    goto block_23;
                }
                goto block_24;
            }
            if ((temp_v1 == D_8001E3D0) && !(temp_a0 & 0xFF))
            {
block_23:
                var_a1 = D_8008AFCC;
block_24:
                do { do { do { do { do { setTempoEventLayout(arg0, var_s0, var_a1, -1, -1); } while (0); } while (0); } while (0); } while (0); } while (0);
            }
            do { var_s0 += 19; } while (0);
            do { var_s4 += 0x10; } while (0);
            do { var_s6 += 1; } while (0);
            goto loop_4;
        }
    }
    else
    {
        var_s1 = 0;
        temp_a0_b2 = func_8004FC3C();
        for (var_s1 = 0; var_s1 < M2C_FIELD(arg0, s16 *, 0x4A); var_s1 += 1)
        {

                temp_v0_3 = (((struct __rows_D_80099230_40 *)D_80099230)->e[var_s1].m8);
                do { if ((temp_v0_3 == &func_8001E3D8) || (temp_v0_3 == D_8001E3D0))
                {
                    if (temp_a0_b2 & 1)
                    {
                        if (D_800992C0 == 1)
                        {
                            var_a1_2 = D_8008AFEC;
                        }
                        else if (D_800992C0 == 3)
                        {
                            var_a1_2 = D_8008AFB0;
                        }
                        else
                        {
                            var_a1_2 = D_8008AFDC;
                        }
                    }
                    else
                    {
                        var_a1_2 = D_8008AFCC;
                    }
                    do { setTempoEventLayout(((s32 *)((u8 *)tempoEventTable + var_s1 * 76)), var_a1_2, -1, -1); } while (0);
                } } while (0);
}
    }
    func_80023B50(arg0);
}
