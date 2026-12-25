#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void dmaReadUnaligned(s32, s32, u32);
void relocateChunk(s32, s32, s32);
void startStreamDecode(s32, s32, s32, s32);
extern s32 D_80095CF0;
extern s32 D_8009DA78;
extern u8 *D_8009DA7C;
extern char scoreRecordsRom[];

/* Loads a chunk from the score records ROM into dest. Flags 0 and 1 copy it straight in; flags 2 read the packed data into a staging buffer and stream-decode it, with the decode's interrupt-state flag held clear. Then the chunk's pointers are relocated for its new address. */
void func_80050AE8(s32 romOffset, s32 packedSize, s32 dest, s32 size, s32 flags, s32 chunk) {
    s32 saved;

    switch ((u32) (flags & 7)) {
    case 1:
        dmaReadUnaligned((s32) (scoreRecordsRom + romOffset), dest, size);
        break;
    case 0:
        dmaReadUnaligned((s32) (scoreRecordsRom + romOffset), dest, size);
        break;
    case 2:
        saved = D_80095CF0;
        D_80095CF0 = 0;
        dmaReadUnaligned((s32) (scoreRecordsRom + romOffset), (s32) D_8009DA7C, (packedSize + 0xF) & ~0xF);
        startStreamDecode((s32) (D_8009DA7C + 4), dest, (s32) (D_8009DA7C + (D_8009DA78 - 0x10000)), 0x10000);
        D_80095CF0 = saved;
        break;
    }
    relocateChunk(dest, romOffset, chunk);
}
