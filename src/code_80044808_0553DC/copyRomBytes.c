#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8000C48C in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D0CC in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006EDBC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800517BC in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000FCC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D9C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803DCA3C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016505C in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003084C in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009F9C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800790F0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C460 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to func_8000B140 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s32 readRomByte(s32);
void piWriteByteAt(s32, s32);

/* Copies count bytes from ROM address romAddr to RAM address dst, one byte at a time. */
void copyRomBytes(s32 dst, s32 romAddr, s32 count) {
    s32 n = count - 1;
    if (count != 0) {
        do {
            piWriteByteAt(dst++, readRomByte(romAddr++) & 0xFF);
            do {
                n--;
            } while (0);
        } while (n != -1);
    }
}
