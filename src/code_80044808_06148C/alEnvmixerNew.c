#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 alSaveInit();
s32 alHeapDBAlloc();
extern s32 alEnvmixerPull;
extern s32 alEnvmixerParam;

/* Initializes an envmixer: registers its pull and param callbacks, allocates its 0x50-byte work buffer from the heap, and sets the default state fields. */
void alEnvmixerNew(void *mixer, s32 heap)
{
    alSaveInit(mixer, &alEnvmixerPull, &alEnvmixerParam, 4);
    *((s32 *) (((s8 *) mixer) + 0x14)) = alHeapDBAlloc(0, 0, heap, 1, 0x50);
    *((s32 *) (((s8 *) mixer) + 0x38)) = 1;
    *((s32 *) (((s8 *) mixer) + 0x48)) = 0;
    *((s16 *) (((s8 *) mixer) + 0x1A)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x28)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x2E)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x1C)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x1E)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x20)) = 0;
    *((s16 *) (((s8 *) mixer) + 0x22)) = 0;
    *((s16 *) (((s8 *) mixer) + 0x26)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x24)) = 0;
    *((s16 *) (((s8 *) mixer) + 0x26)) = 1;
    *((s16 *) (((s8 *) mixer) + 0x24)) = 0;
    *((s32 *) (((s8 *) mixer) + 0x30)) = 0;
    *((s32 *) (((s8 *) mixer) + 0x34)) = 0;
    *((s16 *) (((s8 *) mixer) + 0x18)) = 0;
    *((s32 *) (((s8 *) mixer) + 0x3C)) = 0;
    *((s32 *) (((s8 *) mixer) + 0x40)) = 0;
    *((s32 *) (((s8 *) mixer) + 0x44)) = 0;
}
