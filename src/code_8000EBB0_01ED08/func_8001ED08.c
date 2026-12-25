#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 playerRecCount;
extern char playerRecs[];
extern u8 tempoEventTable[];
extern char D_800837A0[];
extern char D_8008B038[];
extern char saveStream[];
void *getPakEntry();
typedef struct { s16 delta; s16 index; s32 (*fn)(void *); } VEnt;
typedef struct { u8 pad0[0x10]; VEnt *vt; u8 pad14[0x38]; s16 first; } Menu;
typedef struct { u8 a; u8 b; } PakId;
typedef struct { u8 pad0[8]; PakId id; u8 padA[0x1C4 - 0xA]; } PlayerRec;
typedef struct { u8 pad[0x4C]; } Layout;
void setTempoEventLayout();

static inline s32 lastIndex(Menu *self, s32 first) {
    return first + self->vt[14].fn((s8 *) self + self->vt[14].delta);
}
static inline s32 sameId(PlayerRec *r, PakId *y) {
    PakId *x = &r->id;
    return x->a == y->a && x->b == y->b;
}

/* For the pak list menu, marks each row whose save entry is already in use by a player record with the assigned label; other rows get none. */ void func_8001ED08(Menu *self) {
    s32 index;
    s32 isAssigned;
    s32 i;
    PakId *pakId;

    if (self == (Menu *) D_800837A0) {
        for (index = self->first; index < lastIndex(self, self->first); index++) {
            pakId = (PakId *) getPakEntry(saveStream, index);
            isAssigned = 0;
            i = 0;
            while (1) {
                if (i >= playerRecCount) break;
                if (sameId(&((PlayerRec *) playerRecs)[i], pakId)) {
                    isAssigned = 1;
                    break;
                }
                i++;
            }
            setTempoEventLayout(&((Layout *) tempoEventTable)[index - self->first], isAssigned ? D_8008B038 : 0, -1, -1, 1);
        }
    }
}

