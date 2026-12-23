#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#define A0U16(off) (*(u16 *)((u8 *)arg0 + (off)))
#define TBLE(i) (((Glyph *) arg0[0])[i])
#define OUTR (((Rec *) arg0[13])[A0U16(0x38)])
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
extern s32 D_8008C5D0;
extern Slot D_8008CD70;
extern Slot D_8008CDF0;
extern Slot D_8008CE30;
extern Slot D_8008CDB0;
extern Slot D_8008CCF0;
extern Slot D_8008CD30;
extern Slot D_8008CE70;
extern s32 measureTextWidth(s32 *, u8 *);
extern void queueDrawRecord(void *);
void func_80039738(s32 *arg0, u32 arg1, s32 arg2, s32 arg3, u16 arg4, u8 *arg5)
{
  s32 s3;
  unsigned short s2;
  u8 *s4;
  Slot *s0;
  u16 idx;
  u8 c;
  s2 = arg3;
  s4 = arg5;
  switch (arg1)
  {
    case 2:
      currentFont.c = 0xE6;
      currentFont.b = 0xE6;
      currentFont.a = 0xE6;
      s3 = 0;
      break;

    case 3:
      currentFont.c = 0xE6;
      currentFont.b = 0xE6;
      currentFont.a = 0xE6;
      s3 = 1;
      break;

    case 4:
      s3 = 3;
      currentFont.a = 8;
      currentFont.b = 8;
      currentFont.c = 8;
      break;

    case 5:
      s3 = 2;
      currentFont.a = 0xC8;
      currentFont.b = 0xC8;
      currentFont.c = 0xE6;
      currentFont.b = 0xE6;
      currentFont.a = 0xE6;
      break;

    case 6:
      s3 = 3;
      currentFont.a = 0xC8;
      currentFont.b = 0xC8;
      currentFont.c = 0xC8;
      break;

    case 9:
      s3 = 2;
      currentFont.a = 0x80;
      currentFont.b = 0x80;
      currentFont.c = 0x80;
      break;

    case 10:
      s3 = 3;
      currentFont.a = 0x80;
      currentFont.b = 0x80;
      currentFont.c = 0x80;
      break;

    case 7:
      s3 = 2;
      currentFont.a = 0xD8;
      currentFont.b = 0xD8;
      currentFont.c = 8;
      break;

    case 8:
      s3 = 3;
      currentFont.a = 0xD8;
      currentFont.b = 0xD8;
      currentFont.c = 8;
      break;

    case 1:
      s3 = 1;
      currentFont.c = 0xC8;
      currentFont.b = 0xC8;
      currentFont.a = 0xC8;
      break;

    case 0:

    default:
      s3 = 0;
      currentFont.c = 0xC0;
      currentFont.b = 0xC0;
      currentFont.a = 0xC0;
      break;

  }

  if (arg2 == 1)
  {
    s2 -= measureTextWidth(arg0, s4) >> 1;
  }
  else
    if (arg2 == 2)
  {
    s2 -= measureTextWidth(arg0, s4);
  }
  while (1)
  {
    c = *s4;
    if (c == 0)
    {
      break;
    }
    switch (c)
    {
      case 1:
        s0 = &D_8008CD70;
        break;

      case 2:
        s0 = &D_8008CDF0;
        break;

      case 3:
        s0 = &D_8008CE30;
        break;

      case 4:
        s0 = &D_8008CDB0;
        break;

      case 5:
        s0 = &D_8008CCF0;
        break;

      case 6:
        s0 = &D_8008CD30;
        break;

      case 7:
        s0 = &D_8008CE70;
        break;

      default:
        s0 = NULL;
        break;

    }

    if (s0 != NULL)
    {
      s32 t = s0->m18 - 4;
      s0->m10 = s2;
      s0->m12 = arg4 + (A0U16(0xA) - t);
      if (arg0[2] == 0xE)
      {
        s0->m12 = s0->m12 - 3;
      }
      queueDrawRecord(((u8 *) s0) + 0xC);
      s2 += s0->m16;
    }
    else
    {
      idx = (*s4) - 0x20;
      if (TBLE(idx).id != (-1))
      {
        if (A0U16(0x38) < 0x300)
        {
          OUTR.x = s2 + TBLE(idx).f5;
          OUTR.y = arg4 + TBLE(idx).f4;
          OUTR.w = TBLE(idx).id;
          OUTR.b9 = TBLE(idx).f6;
          OUTR.b10 = TBLE(idx).f7;
          OUTR.b11 = currentFont.a;
          OUTR.b12 = currentFont.b;
          OUTR.b13 = currentFont.c;
          OUTR.sel = s3;
          OUTR.z = hudSuppressFlag.m2;
          A0U16(0x38) = A0U16(0x38) + 1;
        }
        if ((s3 & 1) != 0)
        {
          D_8008C5D0 += 1;
        }
      }
      s2 += TBLE(idx).adv;
    }
    s4++;
  }

}


