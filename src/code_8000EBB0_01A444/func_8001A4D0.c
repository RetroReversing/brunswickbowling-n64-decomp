#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 unkC[5];
    s32 unk20;
    s32 unk24;
    s32 unk28[2];
    s32 unk30;
} Rec8AB10;

typedef struct Obj {
    struct Vt *vt;
    char pad4[0x114];
    s32 unk118;
} Obj;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Ret;

typedef struct {
    s16 delta;
    s16 index;
    Ret *(*func)(void *, s32);
} VtEntry;

struct Vt {
    VtEntry e[9];
};

typedef struct {
    char pad0[0x44];
    Obj *obj;
} Entry;

typedef struct {
    char pad0[0x14];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} Arg;

extern Rec8AB10 playerPinRecords;
extern Entry *playerNameTable[];
extern s32 currentPlayer;
extern s32 D_80092788[];
extern s16 D_80082D52;
extern s32 D_80082EF0;
extern s32 tallyDisabled;
extern s32 rollTallyPending;
extern s32 D_80082044;
extern char D_800823A8[];
extern char D_800824F8[];
extern char blinkListHead[];
extern char D_8008CB50[];
extern char D_800926E8[];

s32 randRange(s32);
void scoreSplitLeave(Arg *, s32);
void func_80019750(void);
s32 nextTurnWraps(Rec8AB10 *, s32);
void func_80038924(void *, s32);
void syncEntryTable(void *);
void getSubObjectBytes(void *, u8 *, u8 *);
void func_800149E4(void *);
void func_80016868(void *);

void func_8001A4D0(Arg *arg0) {
    u8 sp10;
    u8 sp11;
    s32 temp_s2;
    s32 flag;
    s32 flag2;
    s32 last;
    s32 flag3;
    Obj *entry;
    s32 value;

    temp_s2 = randRange(2);
    scoreSplitLeave(arg0, D_80082D52);
    if (playerPinRecords.count != 0) {
        func_80019750();
    }
    arg0->unk1A = D_80092788[0] = 0;
    if (playerPinRecords.count != 0) {
        last = 0;
        entry = playerNameTable[currentPlayer]->obj;
        if (nextTurnWraps(&playerPinRecords, currentPlayer) != 0 || playerPinRecords.unk30 == 2) {
            last = 1;
        }
        if (last != 0) {
            if (entry->unk118 != 0) {
                flag = 0;
                if (playerPinRecords.unk24 > 0x124F8 || playerPinRecords.unk20 >= 7) {
                    flag = 1;
                }
                arg0->unk1A = flag ? randRange(2) + 2 : 1;
            } else {
                arg0->unk1A = -1;
            }
        } else if (entry->unk118 != 0) {
            flag2 = 0;
            if (playerPinRecords.unk4 != 0 || playerPinRecords.unk8 != 0) {
                flag2 = 1;
            }
            arg0->unk1A = flag2 == 0 ? randRange(3) >= 2 : 1;
        } else {
            flag3 = 0;
            if (playerPinRecords.unk4 != 0 || playerPinRecords.unk8 != 0) {
                flag3 = 1;
            }
            if (flag3 == 0) {
                arg0->unk1A = randRange(3) >= 2 ? -1 : 0;
            } else {
                arg0->unk1A = -1;
            }
        }
    } else if (tallyDisabled == 0) {
        if (arg0->unk18 > 0) {
            if (arg0->unk14 < 0 && arg0->unk16 == 0) {
                arg0->unk1A = 0;
            } else if (arg0->unk14 < 2 && arg0->unk16 == 0) {
                if (temp_s2 != 0 && rollTallyPending != 0) {
                    arg0->unk1A = 1;
                }
            } else if (arg0->unk14 < 3 && arg0->unk16 == 1) {
                arg0->unk1A = 1;
            } else if (arg0->unk16 == 2 || arg0->unk14 >= 3) {
                arg0->unk1A = 2;
            }
            if (arg0->unk1A < 3) {
                Obj *obj = playerNameTable[currentPlayer]->obj;
                VtEntry *ve = &obj->vt->e[8];
                if (ve->func((char *) obj + ve->delta, -1)->unk4 == 0x12C) {
                    arg0->unk1A = 3;
                }
                if (arg0->unk1A < 3 && arg0->unk16 == 3) {
                    arg0->unk1A = 3;
                }
            }
        } else if (arg0->unk18 == -2) {
            if (arg0->unk16 != 0) {
                arg0->unk1A = -2;
            } else {
                arg0->unk1A = -1;
            }
        } else {
            arg0->unk1A = arg0->unk18;
        }
    }
    if (arg0->unk1A != 0) {
        switch (arg0->unk1A) {
        case 1:
            value = randRange(5);
            if (value == D_80082EF0) {
                value = (value + 1) % 5;
            }
            func_80038924(D_8008CB50, value + 3);
            D_80082EF0 = value;
            break;
        case 2:
            func_80038924(D_8008CB50, 8);
            break;
        case 3:
            func_80038924(D_8008CB50, 9);
            break;
        case -1:
            func_80038924(D_8008CB50, randRange(2) + 0xA);
            break;
        case -2:
            func_80038924(D_8008CB50, 0xC);
            break;
        }
        syncEntryTable(D_800926E8);
        arg0->unk1C = 1;
    }
    if (arg0->unk1A != 0) {
        getSubObjectBytes(D_800926E8, &sp10, &sp11);
        if (sp10 != 0) {
            D_80082044 = sp11;
            func_800149E4(D_800823A8);
        } else {
            func_800149E4(D_800824F8);
        }
    } else {
        func_80016868(blinkListHead);
    }
}

