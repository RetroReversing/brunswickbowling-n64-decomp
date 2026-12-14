/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8004CD7C();
s32 func_8007169C();
s32 func_80071700();
extern s32 D_8009C798;
extern s32 D_8009C898;
extern u32 D_8009C8A0;

s32 func_8004CC50(s32 arg0) {
    char *var_s2;
    s32 temp_v0;
    u32 var_s1;

    if (D_8009C8A0 != 0) {
        var_s1 = 0;
        var_s2 = &D_8009C798;
for (;;)
{
        do { do { temp_v0 = func_8004CD7C(*(s32 *)var_s2, arg0); } while (0);
        var_s1 += 1;
        if (temp_v0 != 0) {
            func_80071700(temp_v0);
            func_8007169C(D_8009C898, temp_v0);
            return -1;
        }
        var_s2 += 4; } while (0);
        if (var_s1 >= (u32) D_8009C8A0) {
            goto block_5;
        }
        continue;
break;
}
    }
block_5:
    return 0;
}
