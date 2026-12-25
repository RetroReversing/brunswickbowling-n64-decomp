#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; s32 unk4; u16 unk8; u8 padA[6]; s16 unk10; s16 unk12; s16 unk14; u8 pad16[8]; s16 unk1E; s16 unk20; s16 unk22; s16 unk24; } Rec80012414;
typedef struct { u8 name[0x2E]; u8 unk2E; u8 pad2F[9]; u16 unk38; u8 pad3A[2]; u16 unk3C; u8 unk3E; u8 unk3F; u8 unk40; u8 unk41; u8 pad42[6]; Rec80012414 *unk48; } Obj80012414;
typedef struct { u8 pad[0x14]; u8 unk14; u8 unk15; } State80012414;
extern char matchModeState[];
void setRandomSeed(s32);
s32 randRange(s32);
void clearRecordHeader(void *);
s32 stringLength(void *);

/* Clears a record and fills its stats: seeds the RNG from the object name and match state, then splits two pools into random shares. */ void func_80012414(Obj80012414 *obj) {
    Rec80012414 *record = obj->unk48;
    s32 i;
    s32 seed;
    s32 pool1;
    s32 pool2;

    clearRecordHeader(record);
    record->unk8 = obj->unk3E;
    record->unk10 = obj->unk3F;
    record->unk12 = obj->unk40;
    record->unk14 = obj->unk41;
    seed = 0;
    record->unk4 = obj->unk38 - obj->unk3C;
    for (i = 0; i < stringLength(obj); i++) {
        seed += obj->name[i];
    }
    seed += ((State80012414 *)matchModeState)->unk14 * 0x11;
    setRandomSeed(seed + ((State80012414 *)matchModeState)->unk15 * 0x9D);
    pool1 = record->unk8 * 0xB;
    record->unk1E = pool1 * (randRange(obj->unk2E * 0x14) + randRange(obj->unk2E * 0x14) + randRange(obj->unk2E * 0x14) + 0x1A9) / 1000;
    record->unk20 = pool1 - record->unk1E;
    pool2 = record->unk8 * 5;
    record->unk22 = pool2 * (randRange(obj->unk2E * 0x14) + randRange(obj->unk2E * 0x14) + randRange(obj->unk2E * 0x14) + 0x307) / 1000;
    record->unk24 = pool2 - record->unk22;
    setRandomSeed(-1);
}

