#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003D23C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to transferCartBlock in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 readRomWord(s32);
s32 initTlbMemRegions();
s32 readRomBlock(u32, u32, u32);
volatile unsigned int copyFromRomBytes(u32, u32, u32);
s32 storeBytes(u32, u32, u32);
s32 fillBytes(u32, s32, u32);
s32 copyRomBytes(u32, u32, u32);
extern MemRegion memRegions[];
extern u8 D_8F0A4D40[];
/* Copies a block between the cart buffer at 0xB1FE0000 and the mapped memory at remoteAddr: direction 1 loads memory into the buffer (zero-filling unmapped parts), any other value writes the buffer back. */ /* Copies a block between the cart buffer at 0xB1FE0000 and the mapped memory region at remoteAddr: direction 1 loads memory into the buffer (zero-filling unmapped parts), any other value writes the buffer back. */ void transferCartBlock(s32 direction)
{
  u32 cartBuf;
  u32 remoteAddr;
  u32 bytesLeft;
  u32 chunkSize;
  u32 i;
  s32 flags;
  cartBuf = 0xB1FE0000;
  remoteAddr = readRomWord(0xB1FFFFF4);
  bytesLeft = readRomWord(0xB1FFFFF8);
  if (remoteAddr + 0x80000000 > 0x3FFFFFFFU)
  {
    initTlbMemRegions();
  }
  if (remoteAddr > 0xEFFFFFFFU)
  {
    remoteAddr = (u32) (remoteAddr + D_8F0A4D40);
  }
  while (bytesLeft != 0)
  {
    i = 0;
    while (remoteAddr < memRegions[i].start || memRegions[i].end < remoteAddr)
    {
      i++;
    }
    if (i >= 0x30)
    {
      flags = 0;
      chunkSize = 0x1000 - (remoteAddr & 0xFFF);
    }
    else
    {
      flags = memRegions[i].flags;
      {
        u32 last = remoteAddr - 1;
        chunkSize = memRegions[i].end - last;
      }
    }
    if (bytesLeft < chunkSize)
    {
      chunkSize = bytesLeft;
    }
    if (!(flags & direction))
    {
      if (direction == 1)
      {
        fillBytes(cartBuf, 0, chunkSize);
      }
    }
    else if (flags & 4)
    {
      if (direction == 1)
      {
        copyRomBytes(cartBuf, remoteAddr, chunkSize);
      }
      else
      {
        copyRomBytes(remoteAddr, cartBuf, chunkSize);
      }
    }
    else if (direction == 1)
    {
      storeBytes(cartBuf, remoteAddr, chunkSize);
    }
    else if (flags & 8)
    {
      copyFromRomBytes(cartBuf, remoteAddr, chunkSize);
    }
    else
    {
      readRomBlock(cartBuf, remoteAddr, chunkSize);
    }
    cartBuf += chunkSize;
    bytesLeft -= chunkSize;
    remoteAddr += chunkSize;
  }
}

