/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern volatile s32 D_8009DE10;

void func_80052A5C(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0;
    var_a0 -= 1; if (arg0 > 0) {
        loop_0: {
            do { var_a0 -= 1; } while (0);
            if (D_8009DE10 == D_8009DE10) {
                do {

                } while (D_8009DE10 == D_8009DE10);
            }
        } if (var_a0 > 0) { goto loop_0; }
    }
}
