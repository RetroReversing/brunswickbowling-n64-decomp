#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8000C11C in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to dmaCopyBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 func_800549E4(u32);
s32 func_80054BA0(u32);
void func_80054E68(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ void func_80054EA4(u32 romAddr, u32 ramAddr, u32 size) {
    u32 word;

    while (size != 0 && (romAddr & 3) != 0) {
        func_80054E68(ramAddr++, func_80054BA0(romAddr++));
        size--;
    }
    while (size >= 4) {
        word = func_800549E4(romAddr);
        func_80054E68(ramAddr++, word >> 24);
        func_80054E68(ramAddr++, word >> 16);
        func_80054E68(ramAddr++, word >> 8);
        func_80054E68(ramAddr++, word);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        func_80054E68(ramAddr++, func_80054BA0(romAddr++));
        size--;
    }
}

