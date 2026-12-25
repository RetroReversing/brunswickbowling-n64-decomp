#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 setCurrentCamera();
s32 listInsertAfter();
s32 initBoundsGrid();
u32 randRange();
s32 initSpriteLayout();
s32 loadPlayerAnimSet();
s32 syncEntryTable();
s32 getSubObjectBytes();
typedef struct Node { struct Node *next; struct Node *prev; } Node;
typedef struct Slot { Node *p; s32 pad; } Slot;
typedef struct Player { char pad[0x18]; u8 unk18; char pad19[0x13]; u8 unk2C; } Player;
typedef struct Obj { char pad[8]; Node head; char pad10[4]; s32 unk14; s32 unk18; s32 unk1C; s16 unk20; s16 unk22; s16 unk24; s16 unk26; } Obj;
typedef struct { char pad[0x98]; s32 unk98; } Slots98;
extern s32 currentPlayer;
extern Player *playerEntries[];
extern s32 lastVoiceId;
extern char D_800823A8[];
extern u8 D_800827C2[];
extern s8 pinScoringResetFlag;
extern s32 D_80082EB8;
extern u8 D_80082EBC;
extern s32 D_80082EC0;
extern u8 D_80082950[];
extern Node D_80083950;
extern Slots98 spareSlotTable;
extern char blinkSprite[];
extern char D_8008CB50[];
extern char animFileBuf[];

static inline s32 listContains(Node *head, Node *item) {
    Slot cur;
    Slot tmp;
    Node *n;
    cur.p = head->next;
    while (1) {
        tmp.p = head;
        if (cur.p == tmp.p) {
            break;
        }
        if (cur.p == item) {
            return 1;
        }
        n = cur.p->next;
        tmp.p = cur.p;
        cur.p = n;
    }
    return 0;
}

static inline Player **playerSlot(Player **base, s32 i) {
    return base + i;
}

/* Starts a voice pick for this object: resets its fields, links the current player's record into
   the object's list when it is not there yet, then picks a voice id (at most ten tries) that
   differs from the last one and sets the camera and entry table for it. */
void func_800190B4(Obj *obj) {
    s32 tries;
    u8 voiceTotal;
    u32 voiceId;
    s32 temp;
    Player **pp;
    Node *item;

    obj->unk1C = 1;
    D_80082EC0 = 2;
    loadPlayerAnimSet(D_8008CB50, 2);
    if (((*(Player * volatile *)(pp = playerSlot(playerEntries, currentPlayer)))->unk18 ^ 1) == 0) {
        Node *it = &D_80083950;
        Player *p;
        p = *pp;
        pinScoringResetFlag = 0;
        D_800827C2[0] = p->unk2C;
        if (!listContains(&obj->head, it)) {
            Slot s[6];
            Node **pos;
            Node *first;
            pos = &s[5].p;
            do { s[1].p = &D_80083950; } while (0);
            item = &D_80083950;
            s[5].p = &obj->head;
            s[4].p = item;
            if (obj != 0) { s[3].p = item; } else { s[3].p = item; }
            listInsertAfter(item, pos);
            s[2].p = s[3].p;
            s[0].p = s[1].p;
        }
        obj->unk18 = 0;
        obj->unk14 = 0;
        obj->unk26 = -1;
        obj->unk24 = -1;
        obj->unk20 = 0;
        obj->unk22 = 0;
        item = &D_80083950;
        initBoundsGrid(item, 4, 4, 0x10);
    } else {
        initSpriteLayout(blinkSprite);
    }
    {
    u8 voiceBase;
    u8 voiceEnd;
    getSubObjectBytes(animFileBuf, &voiceEnd, &voiceBase);
    tries = 0;
    voiceTotal = voiceEnd - voiceBase;
    for (;;) {
        if (tries < 0xA) {
            if ((spareSlotTable.unk98 ^ 1) == 0) {
                voiceId = randRange(voiceBase);
            } else if ((spareSlotTable.unk98 ^ 2) == 0) {
                voiceId = voiceBase + randRange(voiceTotal);
            } else {
                voiceId = randRange(voiceBase + voiceTotal);
            }
            tries++;
            if ((u8) voiceId == D_80082EBC) {
                continue;
            }
        }
        break;
    }
    temp = (u8) voiceId;
    D_80082EBC = voiceId;
    lastVoiceId = temp;
    setCurrentCamera(D_800823A8);
    syncEntryTable(animFileBuf);
    D_80082EB8 = 1;
    }
}

