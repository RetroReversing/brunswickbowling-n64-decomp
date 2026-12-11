#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003D23C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to transferCartBlock in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 func_800549E4(s32);
s32 initTlbMemRegions();
s32 readRomBlock(u32, u32, u32);
volatile unsigned int copyFromRomBytes(u32, u32, u32);
s32 func_8005509C(u32, u32, u32);
s32 fillBytes(u32, s32, u32);
s32 copyRomBytes(u32, u32, u32);
extern MemRegion D_800A4910[];
extern u8 D_8F0A4D40[];
/* Copies a block between the cart buffer at 0xB1FE0000 and the mapped memory region at remoteAddr: direction 1 loads memory into the buffer (zero-filling unmapped parts), any other value writes the buffer back. */ void func_8005544C(s32 direction)
{
  u32 cartBuf;
  u32 remoteAddr;
  u32 remaining;
  u32 chunk;
  u32 i;
  s32 flags;
  cartBuf = 0xB1FE0000;
  remoteAddr = func_800549E4(0xB1FFFFF4);
  remaining = func_800549E4(0xB1FFFFF8);
  if (remoteAddr + 0x80000000 > 0x3FFFFFFFU)
  {
    initTlbMemRegions();
  }
  if (remoteAddr > 0xEFFFFFFFU)
  {
    remoteAddr = (u32) (remoteAddr + D_8F0A4D40);
  }
  while (remaining != 0)
  {
    i = 0;
    while (remoteAddr < D_800A4910[i].start || D_800A4910[i].end < remoteAddr)
    {
      i++;
    }
    if (i >= 0x30)
    {
      flags = 0;
      chunk = 0x1000 - (remoteAddr & 0xFFF);
    }
    else
    {
      flags = D_800A4910[i].flags;
      {
        u32 last = remoteAddr - 1;
        chunk = D_800A4910[i].end - last;
      }
    }
    if (remaining < chunk)
    {
      chunk = remaining;
    }
    if (!(flags & direction))
    {
      if (direction == 1)
      {
        fillBytes(cartBuf, 0, chunk);
      }
    }
    else if (flags & 4)
    {
      if (direction == 1)
      {
        copyRomBytes(cartBuf, remoteAddr, chunk);
      }
      else
      {
        copyRomBytes(remoteAddr, cartBuf, chunk);
      }
    }
    else if (direction == 1)
    {
      func_8005509C(cartBuf, remoteAddr, chunk);
    }
    else if (flags & 8)
    {
      copyFromRomBytes(cartBuf, remoteAddr, chunk);
    }
    else
    {
      readRomBlock(cartBuf, remoteAddr, chunk);
    }
    cartBuf += chunk;
    remaining -= chunk;
    remoteAddr += chunk;
  }
}

