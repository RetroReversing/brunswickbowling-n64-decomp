#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void drawTextLine(char *, s32, s32, s16, s16, char *);
void memsetBytes();
extern s32 playerPinRecords;
extern char assignControllerText[];

typedef struct {
    u8 pad0[6];
    u8 rollFlags[3];
    char frameLabel[4];
    u8 rollCount;
    u8 padE;
    u8 rollPins[3];
    u8 frameIndex;
} FrameRec;

static inline s32 notFinal(FrameRec *rec) {
    return rec->frameIndex != 9;
}

static inline s32 canStop(FrameRec *rec) {
    return notFinal(rec) && playerPinRecords == 0;
}

/* Draws one frame's column: its label at labelY, then up to three roll marks at x, stepping right.
   A strike is X, a spare is /, a miss is -, otherwise the pin count digit. */
void func_8002C64C(FrameRec *rec, s32 x, s32 y, s32 labelY) {
    char markChars[8];
    s32 markColors[4];
    char markStr[2];
    s32 ball;
    s32 markCount;
    s32 step;

    drawTextLine(assignControllerText, 6, 1, x, labelY, rec->frameLabel);
    markCount = 0;
    ball = 0;
    for (;;) {
        if (ball >= 3 || ball >= rec->rollCount || (ball == 2 && notFinal(rec))) {
            break;
        }
        if (rec->rollFlags[ball] & 2) {
            markChars[markCount] = 'X';
            markColors[markCount] = 6;
            markCount++;
            if (canStop(rec)) {
                break;
            }
        } else if (rec->rollFlags[ball] & 4) {
            markChars[markCount] = '/';
            markColors[markCount] = 6;
            markCount++;
            if (notFinal(rec)) {
                break;
            }
        } else {
            markChars[markCount] = rec->rollPins[ball] ? rec->rollPins[ball] + '0' : '-';
            markColors[markCount] = (rec->rollFlags[ball] & 1) ? 8 : 6;
            markCount++;
        }
        ball++;
    }
    step = 0xE;
    if (markCount == 2) {
        x -= 7;
    } else if (markCount == 3) {
        step = 0xA;
        x -= 0xA;
    }
    memsetBytes(markStr, 0, 2);
    for (ball = 0; ball < markCount; ball++) {
        markStr[0] = markChars[ball];
        drawTextLine(assignControllerText, markColors[ball], 1, x, y, markStr);
        x += step;
    }
}

