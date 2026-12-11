/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 string_length_8003aea0(s32 arg0) {
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    
s32 __repair_phase_var_v0_2;

    var_a0 = arg0;
    temp_a1 = var_a0;
    if (var_a0 & 3) {
for (;;)
{
        if (*(s32 *)var_a0 == 0) {
        s32 temp_v1_a1;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        temp_v1_a1 = var_a0 - temp_a1;
        return;
    }
        else {
            var_a0 += 1;
            if (!(var_a0 & 3)) {
                goto loop_3;
            }
            continue;
        }
break;
}}
loop_3:
    temp_v1 = *(s32 *)var_a0;
    if (!(temp_v1 & 0xFF000000)) {
        return var_a0 - temp_a1;
    }
    if (!(temp_v1 & 0xFF0000)) {
        __repair_phase_var_v0_2 = temp_a1 - 1;
        {
var_v0 = var_a0 - __repair_phase_var_v0_2;
return var_v0;
}
    }
    if (!(temp_v1 & 0xFF00)) {
        do { do { temp_v1 = temp_a1 - 2; } while (0); } while (0);
        {
var_v0 = var_a0 - temp_v1;
return var_v0;
}
    }
    __repair_phase_var_v0_2 = temp_a1 - 3;
    if (temp_v1 & 0xFF) {
        var_a0 += 4;
        goto loop_3;
    }

    var_v0 = var_a0 - __repair_phase_var_v0_2;
    return var_v0;
}
