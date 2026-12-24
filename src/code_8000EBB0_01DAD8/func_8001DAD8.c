#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8007DA40;
extern u8 playerRecs[];
extern u8 tempoEventTable[];
extern char D_800834E0[];
extern char D_80083534[];
extern char D_8008B038[];
typedef struct { s16 delta; s16 index; s32 (*fn)(void *); } VEnt;
typedef struct { u8 pad0[0x10]; VEnt *vt; u8 pad14[0x38]; s16 first; } Menu;
typedef struct { u8 pad0[0x1B9]; u8 num; u8 pad1[0xA]; } PlayerRec;
typedef struct { u8 pad[0x4C]; } Layout;
void setTempoEventLayout();

static inline s32 lastIndex(Menu *self, s32 first) {
    return first + self->vt[14].fn((s8 *) self + self->vt[14].delta);
}
void func_8001DAD8(Menu *self) {
    s32 index;
    s32 found;
    s32 i;

    if (self == (Menu *) D_800834E0 || self == (Menu *) D_80083534) {
        for (index = self->first; index < lastIndex(self, self->first); index++) {
            found = 0;
            i = 0;
            while (1) {
                if (i >= D_8007DA40) break;
                if (((PlayerRec *) playerRecs)[i].num - 1 == index) {
                    found = 1;
                    break;
                }
                i++;
            }
            setTempoEventLayout(&((Layout *) tempoEventTable)[index - self->first], found ? D_8008B038 : 0, 0x1F6, 0x9B, 0);
        }
    }
}

