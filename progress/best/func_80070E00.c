/* adapted from similar verified C in func_80097F20 in HERCULES (matched), with its names changed by decompdecomp */
/* identical to initHardware in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1, w2, w3; } Vec4;
extern void bzero(void *, u32);
extern u32 func_80071200();
extern void func_80071210(u32);
extern void func_80071220(u32);
extern void savePiTimingRegs();
extern s32 readWordUncached(u32, u32 *);
extern s32 piTryWriteWord(u32, u32);
extern s32 func_800A2A30(u32, u32 *);
extern u64 func_800570C0(u64, u64);
extern void osInvalICache(void *, u32);
extern void osWritebackDCache(void *, u32);
extern u32 D_80000180;
extern u32 D_80000184;
extern u32 D_80000188;
extern u32 D_80000194;
extern u32 D_80000198;
extern u32 D_8000019C;
extern u32 osTvType;
extern u32 D_8000030C;
extern u8 D_8000031C[];
extern u64 D_80099110;
extern u32 D_80099118;
extern s32 D_800AE090;
extern Vec4 func_80066DC0;

/* Boot-time hardware setup: CP0/FPU state, exception vector copies, CPU counter
   calibration, and loading the debug monitor from the cartridge when present. */
void func_80070E00(void) {
    u32 pifStatus;
    u32 cycles;

    func_80071220(func_80071200() | 0x20000000);
    cycles = 0;
    func_80071210(0x01000800);
    while (readWordUncached(0x1FC007FC, &pifStatus)) {
    }
    while (piTryWriteWord(0x1FC007FC, pifStatus | 8)) {
    }
    *(Vec4 *) 0x80000000 = func_80066DC0;
    *(Vec4 *) 0x80000080 = func_80066DC0;
    *(Vec4 *) 0x80000100 = func_80066DC0;
    *(Vec4 *) 0x80000180 = func_80066DC0;
    osWritebackDCache((void *) 0x80000000, 0x190);
    osInvalICache((void *) 0x80000000, 0x190);
    savePiTimingRegs();
    ;
    cycles &= ~0xF;
    if (cycles != 0) {
        D_80099110 = cycles;
    }
    D_80099110 = func_800570C0(D_80099110 * 3, 4);
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (osTvType == 0) {
        D_80099118 = 0x02F5B2D2;
    } else if (osTvType == 2) {
        D_80099118 = 0x02E6025C;
    } else {
        D_80099118 = 0x02E6D354;
    }
    if (!D_800AE090) {
        int (*monitorEntry)();
        unsigned int *ramSrc;
        unsigned int *ramDst;
        unsigned int monitorAddr;
        volatile unsigned int *monitorHeader;
        volatile unsigned int *piStatusReg;

        piStatusReg = (unsigned *) 0xBFF08004;
        monitorHeader = (unsigned *) 0xBFF00000;
        if (*monitorHeader != 0x4B4D4300) {
            return;
        }

        ramSrc = (unsigned *) &func_80066DC0 + 4;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        ramDst = (unsigned *) 0x80000180;
        ramSrc += 2;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        ramDst += 2;

        osWritebackDCache((void *) 0x80000180, 0x24);
        osInvalICache((void *) 0x80000180, 0x24);

        D_800AE090 = 1;

        if ((*piStatusReg & 0x10) == 0) {
            do { monitorAddr = *(monitorHeader + 1);
            if (monitorAddr != 0xBFF00000) {
                unsigned int *copySrc;
                unsigned int *copyDst = (unsigned int *) (monitorAddr | 0x20000000);
                unsigned int wordsLeft = 0x2000 / 4;

                copySrc = (unsigned int *) 0xBFF00000;

                while (wordsLeft != 0) {
                    *copyDst++ = *copySrc++;
                    wordsLeft--;
                }
            } } while (0);
            monitorEntry = (int (*)()) (monitorAddr + 8);
            monitorEntry(0x4B4D4300, 0);
        }
    }
}
