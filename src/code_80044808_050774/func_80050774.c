#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 strncmp();
void dmaReadUnaligned();
extern u32 scoreRecordCount;
extern s32 D_8009DA68;
extern char scoreRecordsRom[];

typedef struct {
    char name[0x10];
    s32 id;
    s32 romOffset;
    s32 value;
    char pad1C[4];
    s32 flags;
    char pad24[4];
} ScoreRec;

extern ScoreRec *scoreRecords;
extern ScoreRec *D_8009DA74;

ScoreRec *func_80050774(char *name, s32 *id) {
    u32 i;
    ScoreRec *rec = scoreRecords;

    for (i = 0; i < scoreRecordCount; i++, rec++) {
        if (rec->id == *id && strncmp(name, rec->name, 0x10) == 0) {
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

