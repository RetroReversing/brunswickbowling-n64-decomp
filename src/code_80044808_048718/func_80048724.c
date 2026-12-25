#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u32 l[2]; } Ambient;
typedef struct { u32 l[4]; } Light;
typedef struct { Ambient a; Light l[3]; } SlotLights;
typedef struct { u8 pad[0x50]; u16 frames; u16 pad2; s32 slot; s32 unk58; s32 unk5C; s32 unk60; f32 unk64; s32 unk68; } RoundEntry;
extern Gfx *gfxDlCursor;
extern s32 D_80095B20;
extern s32 lightBufferIndex;
extern u16 slotRecordCount;
extern RoundEntry *roundEntries;
extern s32 D_8009C77C;
extern SlotLights *slotLightSets[2];
extern u16 roundEntryCount;
void emitDefaultViewDl(void);
void emitBlackFillRectDl(void);
void setupCameraDisplayList(void);
void emitGfxDlBranch(void);
void emitModelDisplayList(s32, RoundEntry *, s32, s32, s32, f32, s32, s32);

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define NUML(pkt, n) CMD(pkt, 0xBC000002, 0x80000000 + ((n) + 1) * 32)
#define LIGHT(pkt, p, n) CMD(pkt, 0x03000010 | ((0x86 + ((n) - 1) * 2) << 16), p)

/* Emits the frame's display list: default view and camera setup, then per round entry either a draw or the light setup for its slot, and flips the light buffer. */ void func_80048724(void) {
    s32 entryIndex;
    s32 entryCount;
    RoundEntry *entry;
    Gfx *dlPtr;

    if (D_8009C77C != 0) {
        D_8009C77C = 0;
        emitDefaultViewDl();
    }
    if (D_80095B20 != 0) {
        emitBlackFillRectDl();
    }
    setupCameraDisplayList();
    entryCount = roundEntryCount;
    if (entryCount != 0) {
        for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
            entry = &roundEntries[entryIndex];
            switch (entry->frames & 0xF) {
            case 0:
                emitModelDisplayList(entry->slot, entry, entry->unk58, entry->unk5C, entry->unk60, entry->unk64, entry->unk68, entry->frames);
                break;
            case 1: {
                dlPtr = gfxDlCursor;
                NUML(dlPtr++, 1);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].l[0], 1);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].a, 2);
                gfxDlCursor = dlPtr;
                break;
            }
            case 2: {
                dlPtr = gfxDlCursor;
                NUML(dlPtr++, 2);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].l[0], 1);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].l[1], 2);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].a, 3);
                gfxDlCursor = dlPtr;
                break;
            }
            case 3: {
                dlPtr = gfxDlCursor;
                NUML(dlPtr++, 3);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].l[0], 1);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].l[1], 2);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].l[2], 3);
                LIGHT(dlPtr++, &slotLightSets[lightBufferIndex][entry->slot].a, 4);
                gfxDlCursor = dlPtr;
                break;
            }
            }
        }
        roundEntryCount = 0;
        slotRecordCount = 0;
    }
    emitGfxDlBranch();
    lightBufferIndex = lightBufferIndex == 0;
}

