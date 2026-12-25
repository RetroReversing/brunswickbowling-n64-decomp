#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 resolveEntryAssets();
s32 moveNamedTiles();
s32 resetObjectTransform();
void setObjectPlacement(void *, f32, f32, f32);
s32 scaleMeshUvs();
void **getScoreRecordBuffer(s32, s32 *, s32, s32);
s32 strcpy();
extern char meshTypeTag[];
extern char tileSetName[];
extern s16 D_80095AF6;
extern s16 D_80095AFA;
extern s16 D_80095AFE;
extern s32 slotHeapBlock;

/* Loads an object from a score record: copies its name, records its kind from the magic word at the record head, places it at the origin, and lays out its named tiles and mesh UVs. */ void **func_80047128(void *obj, s32 name, s32 flags, s32 recordParam, s32 data) {
    s32 kind;
    u32 idx;
    void **recordPtr;
    s32 recordValue;

    *(s32 *)((s8 *)obj + 0xA4) = flags;
    recordPtr = getScoreRecordBuffer(name, (s32 *)meshTypeTag, flags, recordParam);
    strcpy((s8 *)obj + 4, name);
    if (recordPtr != NULL) {
        *(void **)((s8 *)obj + 0xC8) = *recordPtr;
    }
    for (idx = 0; idx < *(u32 *)((s8 *)*(void **)((s8 *)obj + 0xC8) + 0x14); idx += 1) {
        if (((u16 *)*(void **)((s8 *)*(void **)((s8 *)obj + 0xC8) + 0x1C))[idx] != 0xFFFF) {
            *(s32 *)((s8 *)obj + 0x48) = 1;
        }
    }
    idx = *(s32 *)*(void **)((s8 *)obj + 0xC8);
    if (idx == 0x5D8912FE) {
        *(s32 *)((s8 *)obj + 0x44) = 0;
    } else {
        if (idx == 0x5D8912FF) {
            kind = 1;
            *(s32 *)((s8 *)obj + 0x44) = kind;
        } else if (idx == 0x5D891456) {
            kind = 2;
            *(s32 *)((s8 *)obj + 0x44) = kind;
        }
    }
    *(s32 *)*(void **)((s8 *)obj + 0xC8) = data;
    recordValue = *(s32 *)((s8 *)*(void **)((s8 *)obj + 0xC8) + 0x20);
    slotHeapBlock = 0;
    *(s32 *)((s8 *)obj + 0xC4) = recordValue;
    resetObjectTransform(obj);
    setObjectPlacement(obj, 0.0f, 0.0f, 0.0f);
    moveNamedTiles(obj, tileSetName, D_80095AF6, D_80095AFA, (s32)D_80095AFE);
    resolveEntryAssets(obj);
    scaleMeshUvs(*(void **)((s8 *)obj + 0xC8));
    return recordPtr;
}

