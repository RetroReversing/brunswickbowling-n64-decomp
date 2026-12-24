#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char *D_8009CBC0[];
extern s32 gfxBufferIndex;
typedef struct { char pad[0x220C]; volatile s32 pending; } SpTaskState;
extern SpTaskState spTaskState;
void *memcpy(void *, const void *, unsigned int);

void func_80042B04(void) {
    while (spTaskState.pending != 0) {
    }
    memcpy(D_8009CBC0[gfxBufferIndex], D_8009CBC0[gfxBufferIndex ^ 1], 0x4B000);
    memcpy(D_8009CBC0[gfxBufferIndex ^ 1], D_8009CBC0[gfxBufferIndex], 0x4B000);
}

