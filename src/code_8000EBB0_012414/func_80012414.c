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

void func_80012414(Obj80012414 *arg0) {
    Rec80012414 *rec = arg0->unk48;
    s32 i;
    s32 sum;
    s32 total;
    s32 total2;

    clearRecordHeader(rec);
    rec->unk8 = arg0->unk3E;
    rec->unk10 = arg0->unk3F;
    rec->unk12 = arg0->unk40;
    rec->unk14 = arg0->unk41;
    sum = 0;
    rec->unk4 = arg0->unk38 - arg0->unk3C;
    for (i = 0; i < stringLength(arg0); i++) {
        sum += arg0->name[i];
    }
    sum += ((State80012414 *)matchModeState)->unk14 * 0x11;
    setRandomSeed(sum + ((State80012414 *)matchModeState)->unk15 * 0x9D);
    total = rec->unk8 * 0xB;
    rec->unk1E = total * (randRange(arg0->unk2E * 0x14) + randRange(arg0->unk2E * 0x14) + randRange(arg0->unk2E * 0x14) + 0x1A9) / 1000;
    rec->unk20 = total - rec->unk1E;
    total2 = rec->unk8 * 5;
    rec->unk22 = total2 * (randRange(arg0->unk2E * 0x14) + randRange(arg0->unk2E * 0x14) + randRange(arg0->unk2E * 0x14) + 0x307) / 1000;
    rec->unk24 = total2 - rec->unk22;
    setRandomSeed(-1);
}

