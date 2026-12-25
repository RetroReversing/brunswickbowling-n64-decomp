#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 setTempoEventLayout();
s32 refreshScrollWindow();
void *findFirstSetBitEntry();
s32 sprintfToBuffer();
typedef struct { char pad0[0x18]; u8 type; char pad19[0x2C - 0x19]; u8 mask; char pad2D[0x5C - 0x2D]; } PlayerName;
typedef struct { char pad0[0x14]; char name[0x1C4 - 0x14]; } PlayerRec;
typedef struct { char pad0[0x4C]; } Tempo;
typedef struct { char *text; char pad4[0xC]; } Entry;
typedef struct { char pad0[0x20]; s16 x20; char pad22[0x2E]; char text[1][0x20]; } Menu;
extern char D_80078694[];
extern char D_8007869C[];
extern s32 playerRecCount;
extern PlayerRec playerRecs[];
extern PlayerName playerNames[];
extern Tempo tempoEventTable[];
extern char D_8008AFB0[];
extern Entry D_8008E670[];
extern char voiceSlotFlags[];

/* Fills the menu's text lines with one entry per player (the name, prefixed by the
   controller it is assigned to when it is not the human player), points the entry table
   at them, then lays out the tempo rows of the human players. */
void func_8003C090(Menu *menu)
{
  s32 i;
  s32 j;

  i = 0;
  for (;;) {
    if (i < playerRecCount) {
      PlayerName *name = &playerNames[i];
      PlayerRec *rec = &playerRecs[i];
    if ((name->type ^ 2) == 0)
    {
      sprintfToBuffer(menu->text[i], D_80078694, rec->name);
    }
    else
    {
      sprintfToBuffer(menu->text[i], D_8007869C, findFirstSetBitEntry(voiceSlotFlags, name->mask), rec->name);
    }
    D_8008E670[i].text = menu->text[i];
    i++;
    continue;
    }
    break;
  }
  refreshScrollWindow(menu, menu->x20);
  j = 0;
  for (;;) {
    if (j < playerRecCount) {
      if ((playerNames[j].type ^ 2) == 0)
      {
        setTempoEventLayout(&tempoEventTable[j], D_8008AFB0, -1, -1, 2);
      }
      j++;
      continue;
    }
    break;
  }
}

