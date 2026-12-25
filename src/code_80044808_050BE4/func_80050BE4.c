#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 rebasePointerTable();
s32 relocateChunkHeader();
s32 rebaseChunkPointers();

/* Fixes up the pointers in a loaded resource chunk by its 4-byte tag: MESH and LEVL rebase the header, SPRT rebases its pointer table, TXTR runs its own fixup, and ANIM needs none. */ void func_80050BE4(s32 base, s32 arg1, u32 *chunk) {
    u32 tag;

    tag = *chunk;
    switch (tag) {                              /* irregular */
    case 0x4D455348:
    case 0x4C45564C:
        rebaseChunkPointers(base, 0, tag);
        return;
    case 0x53505254:
        rebasePointerTable();
        return;
    case 0x54585452:
        relocateChunkHeader();
        /* fallthrough */
    case 0x414E494D:
        return;
    }
}

