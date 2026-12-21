/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsInitPak();
extern char siMesgQueue[];
extern char controllerPaks[];
extern char pakErrors[];

void func_8004FC64(s32 arg0) {
    *(s32 *)((arg0 * 4) + pakErrors) = osPfsInitPak(siMesgQueue, (arg0 * 0x68) + controllerPaks, arg0);
}
