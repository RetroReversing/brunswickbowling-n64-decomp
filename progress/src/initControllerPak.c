/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsInitPak();
extern char siMesgQueue[];
extern char controllerPaks[];
extern char pakErrors[];

/* Initialises the controller pak in slot and stores its error code in pakErrors. */ void initControllerPak(s32 slot) {
    *(s32 *)((slot * 4) + pakErrors) = osPfsInitPak(siMesgQueue, (slot * 0x68) + controllerPaks, slot);
}
