#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 drawTextLine();
s32 measureTextWidth();
s32 drawHudRec();
extern char assignControllerText[];
extern char hudRec[];

/* Draws a centred panel box sized to the widest of up to four stacked text lines, then the lines
   inside it, 12 pixels apart: the first line in colour 0, the rest in colour 5. */
void func_80026C78(char *line0, char *line1, char *line2, char *line3) {
    char *lines[4] = { line0, line1, line2, line3 };
    s32 maxWidth;
    s32 lineCount;
    char *lineText;
    s32 lineWidth;
    s32 boxX;
    s32 lineY;
    s32 lineIdx;
    s32 lineColor;
    s16 drawY;

    maxWidth = 0x198;
    lineCount = 0;
    for (;;) {
        if (lineCount < 4) {
            lineText = lines[lineCount];
            if (lineText != 0) {
                lineWidth = measureTextWidth(assignControllerText, lineText) + 0x14;
                if (maxWidth < lineWidth) {
                    maxWidth = lineWidth;
                }
                lineCount += 1;
                continue;
            }
        }
        break;
    }
    boxX = 0x140 - (maxWidth >> 1);
    drawHudRec(hudRec, boxX, 0x57, 0, maxWidth, 4, 0, 0x28, 0xB8, 0, 0);
    drawHudRec(hudRec, boxX, 0x5B, 0, maxWidth, 1, 8, 8, 8, 0, 0);
    drawHudRec(hudRec, boxX, 0x5C, 0, maxWidth, 0x38, 0, 0x10, 0x58, 1, 0);
    drawHudRec(hudRec, boxX, 0x94, 0, maxWidth, 1, 8, 8, 8, 0, 0);
    drawHudRec(hudRec, boxX, 0x95, 0, maxWidth, 4, 0, 0x28, 0xB8, 0, 0);
    lineY = 0x78 - ((s32) (lineCount * 0xC) >> 1);
    lineIdx = 0;
    for (;;) {
        if (lineIdx < lineCount) {
            lineColor = 0;
            if (lineIdx != 0) {
                lineColor = 5;
            }
            drawY = lineY;
            drawTextLine(assignControllerText, lineColor, 1, 0x140, drawY, lines[lineIdx]);
            lineY += 0xC;
            lineIdx += 1;
            continue;
        }
        break;
    }
}

