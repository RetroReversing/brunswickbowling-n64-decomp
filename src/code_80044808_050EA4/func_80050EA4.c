#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void **heapAllocAligned(s32, s32, s32);
s32 freeFromScoreHeap();
s32 sendDriveRequest();
s32 sendCartRequest();
s32 writeFileChunked();
s32 memsetBytes();
s32 sprintfToBuffer();
s32 shellSortRecords();
s32 stringLength();
s32 compareScoreRecords();
typedef struct {
    char name[0x18];
    s32 f18;
    s32 *p1C;
    char pad20[8];
} ScoreRec;
extern char D_80079C60[];
extern char D_80079C84[];
extern char D_80079C90[];
extern char D_80079C98[];
extern char D_80079CA4[];
extern s32 D_80096FB0;
extern s32 scoreHeap;
extern u32 scoreRecordCount[];
extern ScoreRec *scoreRecords;
extern char D_8009DA80[];
extern s32 D_8009DB00;

void func_80050EA4(void)
{
    ScoreRec *rec;
    ScoreRec **mem;
    ScoreRec **list;
    u32 i;
    s32 count;
    s32 k;
    s32 fd;
    s32 diff;

    count = 0;
    k = 0;
    if (D_8009DB00 != 0) {
        rec = scoreRecords;
        for (i = 0; i < scoreRecordCount[0]; i++) {
            if (rec->p1C != 0) {
                count++;
            }
            rec++;
        }
        mem = (ScoreRec **) heapAllocAligned(scoreHeap, count * 4, 4);
        if (mem != 0) {
            list = (ScoreRec **) *mem;
            sprintfToBuffer(D_8009DA80, D_80079C60, D_80096FB0);
            fd = sendDriveRequest(D_8009DA80, 0);
            for (i = 0, rec = scoreRecords; i < scoreRecordCount[0]; i++, rec++) {
                if (rec->p1C != 0) {
                    list[k++] = rec;
                }
            }
            shellSortRecords(list, count, 4, &compareScoreRecords);
            for (i = 0; i < count; i++) {
                if (i != count - 1) {
                    diff = *list[i + 1]->p1C - (*list[i]->p1C + list[i]->f18);
                } else {
                    diff = 0;
                }
                memsetBytes(D_8009DA80, 0x20, 0x80);
                D_8009DA80[sprintfToBuffer(D_8009DA80, D_80079C84, *list[i]->p1C, list[i])] = ' ';
                D_8009DA80[0x1A + sprintfToBuffer(D_8009DA80 + 0x1A, D_80079C90, list[i]->f18)] = ' ';
                D_8009DA80[0x28 + sprintfToBuffer(D_8009DA80 + 0x28, D_80079C98, *list[i]->p1C + list[i]->f18)] = ' ';
                sprintfToBuffer(D_8009DA80 + 0x38, D_80079CA4, diff);
                writeFileChunked(fd, D_8009DA80, stringLength(D_8009DA80));
            }
            sendCartRequest(fd);
            D_80096FB0++;
            freeFromScoreHeap(scoreHeap, mem);
        }
    }
}

