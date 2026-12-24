#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 name[0x50]; } PakEntry;
typedef struct { u8 data[0x94C]; } PlayerSave;
typedef struct {
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000C */ u8 padC[0x20 - 0xC];
    /* 0x0020 */ PlayerSave current;
    /* 0x096C */ u8 pad96C[0x12BC - 0x96C];
    /* 0x12BC */ PakEntry names[6];
    /* 0x149C */ u8 pad149C[0x167C - 0x149C];
    /* 0x167C */ s32 unk167C;
    /* 0x1680 */ u8 pad1680[0x1B3A - 0x1680];
    /* 0x1B3A */ PlayerSave saves[6];
    /* 0x5304 */ u8 pad5304[0x5480 - (0x1B3A + 6 * 0x94C)];
    /* 0x5480 */ s32 unk5480;
    /* 0x5484 */ s32 unk5484;
} SaveState;

u8 *getPakEntry(void *, s32);
u8 *getSlotAddress(void *, s32, s32);
void func_800215AC(void *);
void memsetBytes(void *, s32, s32);
extern s32 D_8007DA40;

static __inline__ s32 isEmptyName(u8 *p) {
    return p[0] == 0 && p[1] == 0;
}

static __inline__ s32 sameName(u8 *a, u8 *b) {
    return a[0] == b[0] && a[1] == b[1];
}

s32 func_80020D74(SaveState *s, s32 player) {
    u8 *rec;
    u8 *entry;
    s32 i;

    s->unk5484 = player;
    s->unk5480 = 1;
    s->current = s->saves[player];
    s->unk167C = 1;
    memsetBytes(s->names, 0, sizeof(s->names));
    if (((u8 *)s)[0x202] != 0) {
        D_8007DA40 = 1;
    } else {
        D_8007DA40 = 0;
        while (1) {
            if (D_8007DA40 >= 6) {
                break;
            }
            rec = getSlotAddress(s, player, D_8007DA40);
            if (isEmptyName(rec)) {
                break;
            }
            i = 0;
            while (1) {
                if (i >= 0xF) {
                    break;
                }
                entry = getPakEntry(s, i);
                if (isEmptyName(entry)) {
                    D_8007DA40[s->names] = *(PakEntry *)rec;
                    break;
                } else if (sameName(entry, rec)) {
                    D_8007DA40[s->names] = *(PakEntry *)entry;
                    break;
                }
                i++;
            }
            D_8007DA40++;
        }
    }
    s->unk8 = 0;
    func_800215AC(s);
    return 0;
}

