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
extern s32 heapDumpIndex;
extern s32 sceneHeap;
extern u32 scoreRecordCount[];
extern ScoreRec *scoreRecords;
extern char heapDumpLine[];
extern s32 heapDumpEnabled;

/* Debug dump of the score heap: writes one line per allocated record, sorted by address, with its size, next pointer and gap to the following record, to a numbered file on the drive. */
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
    if (heapDumpEnabled != 0) {
        rec = scoreRecords;
        for (i = 0; i < scoreRecordCount[0]; i++) {
            if (rec->p1C != 0) {
                count++;
            }
            rec++;
        }
        mem = (ScoreRec **) heapAllocAligned(sceneHeap, count * 4, 4);
        if (mem != 0) {
            list = (ScoreRec **) *mem;
            sprintfToBuffer(heapDumpLine, D_80079C60, heapDumpIndex);
            fd = sendDriveRequest(heapDumpLine, 0);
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
                memsetBytes(heapDumpLine, 0x20, 0x80);
                heapDumpLine[sprintfToBuffer(heapDumpLine, D_80079C84, *list[i]->p1C, list[i])] = ' ';
                heapDumpLine[0x1A + sprintfToBuffer(heapDumpLine + 0x1A, D_80079C90, list[i]->f18)] = ' ';
                heapDumpLine[0x28 + sprintfToBuffer(heapDumpLine + 0x28, D_80079C98, *list[i]->p1C + list[i]->f18)] = ' ';
                sprintfToBuffer(heapDumpLine + 0x38, D_80079CA4, diff);
                writeFileChunked(fd, heapDumpLine, stringLength(heapDumpLine));
            }
            sendCartRequest(fd);
            heapDumpIndex++;
            freeFromScoreHeap(sceneHeap, mem);
        }
    }
}
