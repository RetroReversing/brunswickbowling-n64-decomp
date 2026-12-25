#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0, w1, w2, w3; } Vec4;
extern void bzero(void *, u32);
extern u32 getCop0Status();
extern void exchangeFpuControl(u32);
extern void setCop0Status(u32);
extern void savePiTimingRegs();
extern s32 readWordUncached(u32, u32 *);
extern s32 piTryWriteWord(u32, u32);
extern void invalidateAllTlb(void);
extern void invalidateTlbEntry(void);
extern u32 getCop0Cause(void);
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
extern u32 osResetType;
extern u8 osAppNmiBuffer[];
extern u64 cpuCountScale;
extern u32 tvClockRate;
extern s32 debugMonitorLoaded;
extern Vec4 exceptionVectorTemplate;

/* Boot-time hardware setup: CP0/FPU state, exception vector copies, CPU counter
   calibration, and loading the debug monitor from the cartridge when present. */
/* Boot-time hardware setup: sets CP0 status and FPU mode, copies exception vectors, scales the CPU counter, picks the TV clock rate, and starts the debug monitor from cart when present. */ void func_80070E00(void) {
    u32 pifStatusWord;

    setCop0Status(getCop0Status() | 0x20000000);
    exchangeFpuControl(0x01000800);
    while (readWordUncached(0x1FC007FC, &pifStatusWord)) {
    }
    while (piTryWriteWord(0x1FC007FC, pifStatusWord | 8)) {
    }
    *(Vec4 *) 0x80000000 = exceptionVectorTemplate;
    *(Vec4 *) 0x80000080 = exceptionVectorTemplate;
    *(Vec4 *) 0x80000100 = exceptionVectorTemplate;
    *(Vec4 *) 0x80000180 = exceptionVectorTemplate;
    osWritebackDCache((void *) 0x80000000, 0x190);
    osInvalICache((void *) 0x80000000, 0x190);
    savePiTimingRegs();
    invalidateAllTlb();
    invalidateTlbEntry();
    cpuCountScale = func_800570C0(cpuCountScale * 3, 4);
    if (osResetType == 0) {
        bzero(osAppNmiBuffer, 0x40);
    }
    if (osTvType == 0) {
        tvClockRate = 0x02F5B2D2;
    } else if (osTvType == 2) {
        tvClockRate = 0x02E6025C;
    } else {
        tvClockRate = 0x02E6D354;
    }
    if (getCop0Cause() & 0x1000) {
        while (1) {
        }
    }
    *(volatile u32 *) 0xA4500008 = 1;
    *(volatile u32 *) 0xA4500010 = 0x3FFF;
    *(volatile u32 *) 0xA4500014 = 0xF;
    if (!debugMonitorLoaded) {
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

        ramSrc = (unsigned *) &exceptionVectorTemplate + 4;
        ramDst = (unsigned *) 0x80000180;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        ramSrc += 2;
        ramDst += 2;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;
        *ramDst++ = *ramSrc++;

        osWritebackDCache((void *) 0x80000180, 0x24);
        osInvalICache((void *) 0x80000180, 0x24);

        debugMonitorLoaded = 1;

        if ((*piStatusReg & 0x10) == 0) {
            monitorAddr = *(monitorHeader + 1);
            if (monitorAddr != 0xBFF00000) {
                unsigned int *copySrc;
                unsigned int *copyDst = (unsigned int *) (monitorAddr | 0x20000000);
                unsigned int wordsLeft = 0x2000 / 4;

                copySrc = (unsigned int *) 0xBFF00000;

                while (wordsLeft != 0) {
                    *copyDst++ = *copySrc++;
                    wordsLeft--;
                }
            }
            monitorEntry = (int (*)()) (monitorAddr + 8);
            monitorEntry(0x4B4D4300, 0);
        }
    }
}
