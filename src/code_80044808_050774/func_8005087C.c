#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void memsetBytes();
void dmaReadUnaligned();
extern u32 scoreRecordCount;
extern s32 D_8009DA68;
extern char scoreRecordsRom[];

typedef struct {
    s32 name[2];
    char pad8[0xC];
    s32 romOffset;
    s32 value;
    char pad1C[4];
    s32 flags;
    char pad24[4];
} ScoreRec;

extern ScoreRec *scoreRecords;
extern ScoreRec *D_8009DA74;

/* Looks up the score record for a player name (up to 8 bytes). Returns the matching record and makes it the current one, refreshing its value from ROM when its flags ask for it; returns 0 if no record matches. */
ScoreRec *func_8005087C(u8 *playerName) {
    char name[8];
    u32 i;
    ScoreRec *rec;
    s32 *key;

    memsetBytes(name, 0, 8);
    for (i = 0; i < 8; i++) {
        if (playerName[i] == 0) {
            break;
        }
        name[i] = playerName[i];
    }
    i = 0;
    rec = scoreRecords;
    key = (s32 *)name;
    for (; i < scoreRecordCount; i++, rec++) {
        if (key[0] == rec->name[0] && key[1] == rec->name[1]) {
            D_8009DA74 = rec;
            if (rec->flags & 7) {
                dmaReadUnaligned(rec->romOffset + scoreRecordsRom, &D_8009DA68, 4);
                rec->value = D_8009DA68;
            }
            return rec;
        }
    }
    return 0;
}
