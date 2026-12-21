/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
/* Infinite loop: the function jumps to itself, so it never returns. */ u32 spinForever(u8 *unused) {
    return spinForever(unused);
}
