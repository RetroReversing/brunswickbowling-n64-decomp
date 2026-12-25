#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#define CTX_U16(off) (*(u16 *)((u8 *)ctx + (off)))
#define GLYPH_AT(i) (((Glyph *) ctx[0])[i])
#define OUT_REC (((Rec *) ctx[13])[CTX_U16(0x38)])
typedef struct 
{
  s16 id;
  u8 b2;
  u8 adv;
  u8 f4;
  u8 f5;
  u8 f6;
  u8 f7;
} Glyph;
typedef struct 
{
  s16 x;
  s16 y;
  u16 w;
  u16 z;
  s8 sel;
  u8 b9;
  u8 b10;
  u8 b11;
  u8 b12;
  u8 b13;
} Rec;
typedef struct 
{
  char p0[0x10];
  s16 m10;
  s16 m12;
  char p14[2];
  u16 m16;
  u16 m18;
} Slot;
typedef struct 
{
  char p0[0x28];
  u8 a;
  u8 b;
  u8 c;
} Tbl1;
typedef struct 
{
  char p0[2];
  u16 m2;
} D8E8T;
extern Tbl1 currentFont;
extern D8E8T hudSuppressFlag;
extern s32 altStyleGlyphCount;
extern Slot textSlot1;
extern Slot textSlot2;
extern Slot textSlot3;
extern Slot textSlot4;
extern Slot textSlot5;
extern Slot textSlot6;
extern Slot textSlot7;
extern s32 measureTextWidth(s32 *, u8 *);
extern void queueDrawRecord(void *);
/* Lays out one line of text at (startX, baseY) in the text state ctx: sets the shades for colorStyle,
   aligns the line, then queues a draw record per glyph or inline marker (codes 1-7 use the text slots). */
void func_80039738(s32 *ctx, u32 colorStyle, s32 align, s32 startX, u16 baseY, u8 *text)
{
  s32 sel;
  unsigned short penX;
  u8 *cursor;
  Slot *slot;
  u16 glyphIdx;
  u8 ch;
  penX = startX;
  cursor = text;
  switch (colorStyle)
  {
    case 2:
      currentFont.c = 0xE6;
      currentFont.b = 0xE6;
      currentFont.a = 0xE6;
      sel = 0;
      break;

    case 3:
      currentFont.c = 0xE6;
      currentFont.b = 0xE6;
      currentFont.a = 0xE6;
      sel = 1;
      break;

    case 4:
      sel = 3;
      currentFont.a = 8;
      currentFont.b = 8;
      currentFont.c = 8;
      break;

    case 5:
      sel = 2;
      currentFont.a = 0xC8;
      currentFont.b = 0xC8;
      currentFont.c = 0xE6;
      currentFont.b = 0xE6;
      currentFont.a = 0xE6;
      break;

    case 6:
      sel = 3;
      currentFont.a = 0xC8;
      currentFont.b = 0xC8;
      currentFont.c = 0xC8;
      break;

    case 9:
      sel = 2;
      currentFont.a = 0x80;
      currentFont.b = 0x80;
      currentFont.c = 0x80;
      break;

    case 10:
      sel = 3;
      currentFont.a = 0x80;
      currentFont.b = 0x80;
      currentFont.c = 0x80;
      break;

    case 7:
      sel = 2;
      currentFont.a = 0xD8;
      currentFont.b = 0xD8;
      currentFont.c = 8;
      break;

    case 8:
      sel = 3;
      currentFont.a = 0xD8;
      currentFont.b = 0xD8;
      currentFont.c = 8;
      break;

    case 1:
      sel = 1;
      currentFont.c = 0xC8;
      currentFont.b = 0xC8;
      currentFont.a = 0xC8;
      break;

    case 0:

    default:
      sel = 0;
      currentFont.c = 0xC0;
      currentFont.b = 0xC0;
      currentFont.a = 0xC0;
      break;

  }

  if (align == 1)
  {
    penX -= measureTextWidth(ctx, cursor) >> 1;
  }
  else
    if (align == 2)
  {
    penX -= measureTextWidth(ctx, cursor);
  }
  while (1)
  {
    ch = *cursor;
    if (ch == 0)
    {
      break;
    }
    switch (ch)
    {
      case 1:
        slot = &textSlot1;
        break;

      case 2:
        slot = &textSlot2;
        break;

      case 3:
        slot = &textSlot3;
        break;

      case 4:
        slot = &textSlot4;
        break;

      case 5:
        slot = &textSlot5;
        break;

      case 6:
        slot = &textSlot6;
        break;

      case 7:
        slot = &textSlot7;
        break;

      default:
        slot = NULL;
        break;

    }

    if (slot != NULL)
    {
      s32 slotBias = slot->m18 - 4;
      slot->m10 = penX;
      slot->m12 = baseY + (CTX_U16(0xA) - slotBias);
      if (ctx[2] == 0xE)
      {
        slot->m12 = slot->m12 - 3;
      }
      queueDrawRecord(((u8 *) slot) + 0xC);
      penX += slot->m16;
    }
    else
    {
      glyphIdx = (*cursor) - 0x20;
      if (GLYPH_AT(glyphIdx).id != (-1))
      {
        if (CTX_U16(0x38) < 0x300)
        {
          OUT_REC.x = penX + GLYPH_AT(glyphIdx).f5;
          OUT_REC.y = baseY + GLYPH_AT(glyphIdx).f4;
          OUT_REC.w = GLYPH_AT(glyphIdx).id;
          OUT_REC.b9 = GLYPH_AT(glyphIdx).f6;
          OUT_REC.b10 = GLYPH_AT(glyphIdx).f7;
          OUT_REC.b11 = currentFont.a;
          OUT_REC.b12 = currentFont.b;
          OUT_REC.b13 = currentFont.c;
          OUT_REC.sel = sel;
          OUT_REC.z = hudSuppressFlag.m2;
          CTX_U16(0x38) = CTX_U16(0x38) + 1;
        }
        if ((sel & 1) != 0)
        {
          altStyleGlyphCount += 1;
        }
      }
      penX += GLYPH_AT(glyphIdx).adv;
    }
    cursor++;
  }

}

