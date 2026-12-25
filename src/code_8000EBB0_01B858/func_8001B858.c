#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 setCurrentCamera(s32);
s32 blinkListProcess(s32 *);
s32 listInsertAfter(void *, s32 **);
s32 finishPendingVoice(s32 *, s32);
s32 placeCountTile(s32 *, s16);
s32 loadIndexedPair(s32 *, s32);
s32 copyWordsToObject(s32 *);
extern s32 blinkListHead;
extern s32 scoreScreenObj;
typedef struct { u8 pad_34[0x34]; s32 value_34; } D_80089830_type;
extern D_80089830_type pendingVoice;
extern s32 D_8008ABE0;
extern s32 emptyRootList;
typedef struct { u8 pad_1c[0x1C]; s32 value_1c; } D_8008E9B0_type;
extern D_8008E9B0_type voiceSlotFlags;
extern s16 blinkValue;
typedef struct { void *sp10; u32 pad10; void *sp18; u32 pad18; void *sp20; u32 pad20; void *sp28; u32 pad28; void *sp30; u32 pad30; void *sp38; u32 pad38; void *sp40; u32 pad40; s32 *sp48; u32 pad48; } stack_locals;
/* Unlinks every node from the owner's active list and moves it to the destination list, then resets the shared state. */ void func_8001B858(void *owner)
{
  unsigned int sceneId;
  void *node;
  void *next;
  void *prev;
  void *sentinel;
  stack_locals frame;
  D_8008E9B0_type *sharedState;
  s32 **destListPtr;
  *((s32 *) (((char *) owner) + 0x30)) = 0;
  if (pendingVoice.value_34 != 0)
  {
    finishPendingVoice(&pendingVoice, 0);
  }
  sceneId = *((s16 *) (((char *) owner) + 0x2C));
  blinkValue = sceneId;
  placeCountTile(&D_8008ABE0, sceneId);
  prev = *((void **) (((char *) owner) + 0));
  next = *((void **) (((char *) owner) + 4));
  sentinel = owner + 0x34;
  *((void ***) (((char *) prev) + 4)) = (void **) next;
  *(*((void ***) (((char *) owner) + 4))) = *((void **) (((char *) owner) + 0));
  for (;;)
  {
    node = *((void **) (((char *) owner) + 0x34));
    frame.sp18 = sentinel;
    frame.sp10 = node;
    if (node != sentinel)
    {
      *((void ***) (((char *) (*((void **) (((char *) node) + 0)))) + 4)) = (void **) (*((void ***) (((char *) node) + 4)));
      *(*((void ***) (((char *) node) + 4))) = *((void **) (((char *) node) + 0));
      destListPtr = &frame.sp48;
      frame.sp48 = &emptyRootList;
      node = frame.sp10;
      frame.sp28 = node;
      frame.sp40 = node;
      frame.sp38 = node;
      listInsertAfter(node, destListPtr);
      next = frame.sp38;
      prev = frame.sp28;
      frame.sp30 = next;
      frame.sp20 = prev;
      continue;
    }
    break;
  }

  blinkListProcess(&blinkListHead);
  loadIndexedPair(&scoreScreenObj, -1);
  setCurrentCamera(*((s32 *) (((char *) owner) + 0x28)));
  copyWordsToObject(sharedState = &voiceSlotFlags);
  sharedState->value_1c = 1;
}


