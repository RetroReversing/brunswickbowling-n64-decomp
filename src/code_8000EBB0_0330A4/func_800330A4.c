#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#define WORD(p) (*(s32 *)(p))
#define FLD(p, o) (*(s32 *)((char *)(p) + (o)))
#define BYTE(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define HALF(p, o) (*(s16 *)((char *)(p) + (o)))
s32 setupPins();
s32 setCurrentCamera();
s32 blinkListProcess();
s32 listInsertAfter();
s32 finishPendingVoice();
s32 setRandomSeed();
s32 placeCountTile();
s32 startCameraView();
s32 setupLanePins();
s32 copyTileRun();
s32 updateOilPatternSprites();
s32 toggleScreenSlide();
extern s32 currentPlayer;
extern char playerEntries[];
extern char blinkListHead[];
extern char pendingVoice[];
extern char D_8008ABE0[];
extern char D_8008B470[];
extern char D_8008BA48[];
extern char D_8008BA50[];
extern char D_8008BA58[];
extern char D_8008BA60[];
extern char D_8008BA68[];
extern char D_8008BA70[];
extern char D_8008BA78[];
extern char D_8008BA80[];
extern char D_8008BA88[];
extern char gameState[];
extern char hudRec[];
extern s16 blinkValue;
extern s32 D_80092524;
extern s32 D_800925F0;
extern s32 blinkActive;
extern s32 D_80092788;
typedef struct 
{
  void *p;
  s32 pad;
} Slot;
inline static char *inline_fn(char *arg0)
{
  return (char *) arg0;
}

/* Resets the lane sequence state: relinks it into the game list, reloads tile runs and pin setups, clears flags, and restarts the blink and camera. */
void func_800330A4(void *laneSeq)
{
  Slot slots[5];
  void *listCursorNode;
  void *insertNode;
  char *gameBase;
  char *pinState;
  char *blinkState;
  s32 enable;
  *((void ***) (((char *) (*((void **) laneSeq))) + 4)) = *((void ***) (inline_fn(laneSeq) + 4));
  *((void **) (*((void ***) (inline_fn(laneSeq) + 4)))) = *((void **) laneSeq);
  insertNode = *((void **) (inline_fn(laneSeq) + 0x14));
  gameBase = gameState;
  listCursorNode = gameBase;
  listCursorNode = ((char *) listCursorNode) + 8;
  slots[1].p = insertNode; slots[4].p = insertNode; slots[3].p = insertNode;
  listInsertAfter(insertNode, &listCursorNode);
  slots[2].p = slots[3].p;
  slots[0].p = slots[1].p;
  copyTileRun(WORD(D_8008BA48), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA48) + 5)), 4);
  copyTileRun(WORD(D_8008BA50), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA50) + 5)), 4);
  copyTileRun(WORD(D_8008BA58), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA58) + 5)), 4);
  copyTileRun(WORD(D_8008BA60), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA60) + 5)), 4);
  copyTileRun(WORD(D_8008BA68), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA68) + 5)), 4);
  copyTileRun(WORD(D_8008BA70), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA70) + 5)), 4);
  copyTileRun(WORD(D_8008BA78), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA78) + 5)), 4);
  copyTileRun(WORD(D_8008BA80), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA80) + 5)), 4);
  copyTileRun(WORD(D_8008BA80), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA80) + 6)), 4);
  copyTileRun(WORD(D_8008BA88), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA88) + 5)), 4);
  updateOilPatternSprites(*((unsigned char *) (((char *) (*((s32 *) (inline_fn(playerEntries) + (currentPlayer * 4))))) + 0x1F)));
  pinState = D_8008B470;
  setRandomSeed(*((s16 *) (((char *) pinState) + 0x35C)));
  setupPins(*((s16 *) (inline_fn(pinState) + 0x35E)), 1);
  blinkState = blinkListHead;
  setupPins(*((s16 *) (((char *) blinkState) + 0x5AE)), 1);
  enable = 1;
  setupLanePins(laneSeq);
  startCameraView(laneSeq, 0, 0);
  if ((*((s32 *) (inline_fn(laneSeq) + 0x320))) != 0)
  {
    D_80092524 = enable; D_800925F0 = enable;
  }
  if ((*((s32 *) (inline_fn(laneSeq) + 0x324))) == 0)
  {
    D_80092788 = 0;
  }
  if ((*((s32 *) (((char *) laneSeq) + 0x328))) == 0)
  {
    blinkActive = 0;
  }
  if ((*((s32 *) (inline_fn(laneSeq) + 0x32C))) != 0)
  {
    toggleScreenSlide(hudRec);
  }
  setCurrentCamera(*((s32 *) (inline_fn(laneSeq) + 0x18)));
  {
    s32 blinkStart = *((s16 *) (((char *) laneSeq) + 0x2F8));
    blinkValue = blinkStart;
    placeCountTile(D_8008ABE0, blinkStart);
  }
  finishPendingVoice(pendingVoice, 1);
  blinkListProcess(blinkListHead);
}

