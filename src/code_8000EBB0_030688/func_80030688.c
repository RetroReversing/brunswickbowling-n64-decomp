#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 sortPlayerOrder();
extern char playerNames[];
extern char playerOrder[];
typedef struct
{
    u8 pad0[0x28];
    s32 m28[16][23];
} View_D_8007F618;
/* Collects the indices of entries whose slot is free into out, sets *countPtr to the count, then sorts them. */ void func_80030688(void *state, s32 *countPtr, s32 out)
{
  s32 arg2_late;
  u8 *__base_D_8007F618;
  s32 skipIdx;
  s32 n;
  s32 i;
  s32 j;
  s32 sel;
  u8 temp_v1;
  u8 idx;
  arg2_late = out;
  __base_D_8007F618 = 0;
  /*__repair_loop_weight*/{{{ n = 0; }}}
  {
    i = 0;
  }
  for (;;)
  {
    if (i < ((s32) (*((u8 *) (((char *) state) + 0x48)))))
    {
      View_D_8007F618 *table;
      s32 entry;
      { entry = (u8) (*(i + playerOrder)); }
      {
        table = (View_D_8007F618 *) playerNames;
      }
      if ((table->m28[entry][0]) != 0)
      {
 { *((u8 *) (out + n)) = entry; n += 1; }
      }
      {
        {
          {
            i += 1;
          }
        }
      }
      continue;
    }
    break;
  }

  skipIdx = -1;
  if ((*((s32 *) (((char *) state) + 0x44))) < 4)
  {
    skipIdx = ((*((s32 *) (((char *) state) + 0x78))) * 2) + 5;
    sel = *(skipIdx + playerOrder);
    if ((((View_D_8007F618 *) playerNames)->m28[sel][0]) == 0)
    {
      *((u8 *) (out + n)) = sel;
      n += 1;
    }
  }
  j = 0;
  for (;;)
  {
    if (j < ((s32) (*((u8 *) (((char *) state) + 0x48)))))
    {
      { (void)&idx;
      idx = *(j + playerOrder); }
      if (((((View_D_8007F618 *) playerNames)->m28[idx][0]) == 0) && (j != skipIdx))
      {
        *((u8 *) (out + n)) = idx;
        n += 1;
      }
      j += 1;
      if (n != (*countPtr))
      {
        continue;
      }
    }
    break;
  }

  *countPtr = n;
  sortPlayerOrder(state, n, out);
}

