#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 piWriteWord(u32, u32);
s32 readRomWord(u32);
void spinDelay(s32);
void loadCartBlockToRam(void);
s32 getCpuStatus(void);
void transferCartBlock(s32);
void setCpuStatus(s32);
extern s32 D_800A4EB8;
extern u8 D_800A5060;
extern u8 D_800A5062;

/* Polls the PI command mailbox and runs each command the cart sends: 2 is acknowledged on its own, 16-25 update sound, flag and cart-block state, and the mailbox is cleared after each one. */
void func_800558C4(void)
{
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = readRomWord(0xB1FFFFF0)) == 0) {
            spinDelay(1000);
        }
        if (command == 2) {
            piWriteWord(0xB1FFFFFC, 0);
            spinDelay(1000);
        } else {
            piWriteWord(0xB1FFFFFC, 0x101);
            while (readRomWord(0xB1FFFFF0) == command) {
                spinDelay(500);
            }
            if (readRomWord(0xB1FFFFF0) == 2) {
                piWriteWord(0xB1FFFFFC, 0);
            } else {
                switch (command) {
                case 16:
                    break;
                case 17:
                    keepRunning = 0;
                    break;
                case 18:
                    D_800A4EB8 &= ~1;
                    D_800A5060 = 0;
                    D_800A5062 = 0;
                    setCpuStatus(getCpuStatus() & ~1);
                    break;
                case 19:
                    D_800A5062 = 0;
                    D_800A5060 = 0;
                    break;
                case 20:
                    D_800A5062 = 0xFF;
                    break;
                case 21:
                    D_800A5062 = 0;
                    break;
                case 22:
                    piWriteWord(0xB1FE0000, (D_800A5062 << 24) | (D_800A5060 << 16));
                    break;
                case 23:
                    transferCartBlock(2);
                    break;
                case 24:
                    transferCartBlock(1);
                    break;
                case 25:
                    loadCartBlockToRam();
                    break;
                }
                piWriteWord(0xB1FFFFFC, 0);
                while (readRomWord(0xB1FFFFF0) == 1) {
                    spinDelay(500);
                }
            }
        }
    } while (keepRunning != 0 || D_800A5062 == 0);
    piWriteWord(0xB1FFFFF0, 0);
}
