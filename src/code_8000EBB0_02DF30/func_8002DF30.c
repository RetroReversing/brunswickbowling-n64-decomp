#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x110];
    s32 total;      /* 0x110 */
    s32 finished;   /* 0x114 */
    s32 waiting;    /* 0x118 */
} Sheet;
typedef struct {
    char pad0[0x44];
    Sheet *sheet;   /* 0x44 */
} Player;
typedef struct {
    s32 unk0;
    s32 active;     /* 0x04 */
    s32 unk8;
    s32 first;      /* 0x0C */
    s32 winner;     /* 0x10 */
    s32 frame;      /* 0x14 */
    s32 pins;       /* 0x18 */
    s32 bonus;      /* 0x1C */
    s32 lastPins;   /* 0x20 */
    s32 lastBonus;  /* 0x24 */
    s32 left;       /* 0x28 */
    s32 curFrame;   /* 0x2C */
    s32 state;      /* 0x30 */
    char text[1][24]; /* 0x34 */
} Turn;

extern s32 playerCount;
extern s32 currentPlayer;
extern Player *playerEntries[];
extern char D_80076C14[];
extern char D_80076C20[];
extern char D_80076C30[];
void addRackPins(void *rack, s32 pins, s32 frame);
s32 allOtherPlayersDone(void *turn, s32 playerIdx);
void sprintfToBuffer(char *buffer, const char *format, ...);

/* Resolves one skins turn: eliminates players still in, credits the winner's pins and bonus to their sheet. */
void func_8002DF30(Turn *turn) {
    Sheet *sheet = playerEntries[currentPlayer]->sheet;
    s32 seat;

    if (turn->active == 0) {
        return;
    }
    if (turn->unk8 != 0) {
        if (currentPlayer == turn->first) {
            if (sheet->waiting != 0) {
                turn->state = 1;
            } else {
                turn->state = 0;
            }
            turn->winner = currentPlayer;
        } else if (sheet->waiting != 0) {
            if (turn->state == 0) {
                seat = turn->first;
                while (1) {
                    Sheet *otherSheet;
                    s32 isStillIn;
                    if (seat == currentPlayer) {
                        break;
                    }
                    otherSheet = playerEntries[seat]->sheet;
                    isStillIn = otherSheet->finished == 0 && otherSheet->waiting == 0;
                    if (isStillIn) {
                        sprintfToBuffer(turn->text[seat], D_80076C14);
                        otherSheet->finished = 1;
                        turn->left--;
                    }
                    seat = (seat + 1) % playerCount;
                }
                turn->state = 1;
            }
            turn->winner = currentPlayer;
            turn->frame = turn->curFrame;
        } else if (turn->state == 1) {
            sprintfToBuffer(turn->text[currentPlayer], D_80076C14);
            sheet->finished = 1;
            turn->left--;
        }
        if (turn->left == 1) {
{ Sheet *sheet = playerEntries[turn->winner]->sheet; sprintfToBuffer(turn->text[turn->winner], D_80076C20, turn->pins, turn->pins < 2 ? 0 : 's');
            turn->lastPins = turn->pins;
            addRackPins(sheet, turn->lastPins, turn->frame);
            turn->lastBonus = turn->bonus;
            sheet->total += turn->lastBonus;
            turn->pins = 0;
            turn->bonus = 0;
}
        }
    } else if (sheet->waiting != 0) {
        if (turn->state == 1) {
            sprintfToBuffer(turn->text[currentPlayer], D_80076C30, turn->pins, turn->pins < 2 ? 0 : 's');
            turn->state = 2;
        } else if (allOtherPlayersDone(turn, currentPlayer) != 0) {
            turn->state = 1;
            turn->winner = currentPlayer;
            sprintfToBuffer(turn->text[currentPlayer], D_80076C20, turn->pins, turn->pins < 2 ? 0 : 's');
            turn->lastPins = turn->pins;
            addRackPins(sheet, turn->lastPins, turn->curFrame);
            turn->lastBonus = turn->bonus;
            sheet->total += turn->lastBonus;
            turn->pins = 0;
            turn->bonus = 0;
            if (turn->curFrame == 0xB) {
                turn->left = 1;
            }
        } else {
            turn->state = 1;
            turn->winner = currentPlayer;
            turn->frame = turn->curFrame;
        }
    } else if (turn->state == 1) {
        if (allOtherPlayersDone(turn, currentPlayer) != 0) {
            sprintfToBuffer(turn->text[turn->winner], D_80076C20, turn->pins, turn->pins < 2 ? 0 : 's');
            sheet = playerEntries[turn->winner]->sheet;
            turn->lastPins = turn->pins;
            addRackPins(sheet, turn->lastPins, turn->frame);
            turn->lastBonus = turn->bonus;
            sheet->total += turn->lastBonus;
            turn->pins = 0;
            turn->bonus = 0;
            if (turn->curFrame == 0xB) {
                turn->left = 1;
            }
        }
    }
}
