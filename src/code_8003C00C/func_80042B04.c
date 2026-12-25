#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char *colorBufferAddrs[];
extern s32 gfxBufferIndex;
typedef struct { char pad[0x220C]; volatile s32 pending; } SpTaskState;
extern SpTaskState spTaskState;
void *memcpy(void *, const void *, unsigned int);

/* Waits for the RSP task to finish, then copies the current colour buffer into the other one and back, so both buffers hold the same frame. */
void func_80042B04(void) {
    while (spTaskState.pending != 0) {
    }
    memcpy(colorBufferAddrs[gfxBufferIndex], colorBufferAddrs[gfxBufferIndex ^ 1], 0x4B000);
    memcpy(colorBufferAddrs[gfxBufferIndex ^ 1], colorBufferAddrs[gfxBufferIndex], 0x4B000);
}
