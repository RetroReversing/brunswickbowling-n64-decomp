#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void drawTextLine(char *, s32, s32, s16, s16, char *);
void memsetBytes();
extern s32 playerPinRecords;
extern char assignControllerText[];

typedef struct {
    u8 pad0[6];
    u8 flags[3];
    char label[4];
    u8 count;
    u8 padE;
    u8 pins[3];
    u8 frame;
} FrameRec;

static inline s32 notFinal(FrameRec *rec) {
    return rec->frame != 9;
}

static inline s32 canStop(FrameRec *rec) {
    return notFinal(rec) && playerPinRecords == 0;
}

void func_8002C64C(FrameRec *rec, s32 x, s32 y, s32 labelY) {
    char marks[8];
    s32 colors[4];
    char str[2];
    s32 i;
    s32 n;
    s32 step;

    drawTextLine(assignControllerText, 6, 1, x, labelY, rec->label);
    n = 0;
    i = 0;
    for (;;) {
        if (i >= 3 || i >= rec->count || (i == 2 && notFinal(rec))) {
            break;
        }
        if (rec->flags[i] & 2) {
            marks[n] = 'X';
            colors[n] = 6;
            n++;
            if (canStop(rec)) {
                break;
            }
        } else if (rec->flags[i] & 4) {
            marks[n] = '/';
            colors[n] = 6;
            n++;
            if (notFinal(rec)) {
                break;
            }
        } else {
            marks[n] = rec->pins[i] ? rec->pins[i] + '0' : '-';
            colors[n] = (rec->flags[i] & 1) ? 8 : 6;
            n++;
        }
        i++;
    }
    step = 0xE;
    if (n == 2) {
        x -= 7;
    } else if (n == 3) {
        step = 0xA;
        x -= 0xA;
    }
    memsetBytes(str, 0, 2);
    for (i = 0; i < n; i++) {
        str[0] = marks[i];
        drawTextLine(assignControllerText, colors[i], 1, x, y, str);
        x += step;
    }
}

