/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007169C();
s32 func_80071700();
extern s32 scoreHeap;

void freeFromScoreHeap(s32 arg0, s32 arg1) {
    func_80071700(arg1);
    func_8007169C(scoreHeap, arg1);
}
