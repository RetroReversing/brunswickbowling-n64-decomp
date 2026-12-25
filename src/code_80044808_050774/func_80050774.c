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

/* Finds the score record whose id and 16-byte name match, makes it the current one, and refreshes its value from ROM when its flags ask for it. Returns the record, or 0 if none matches. */
ScoreRec *func_80050774(char *recName, s32 *recId) {
    u32 i;
    ScoreRec *rec = scoreRecords;

    for (i = 0; i < scoreRecordCount; i++, rec++) {
        if (rec->id == *recId && strncmp(recName, rec->name, 0x10) == 0) {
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
