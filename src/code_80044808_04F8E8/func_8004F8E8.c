#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 osContInit();
s32 osPfsInitPak();
typedef struct { u16 type; u8 status; u8 errno_; } ContStatus;
typedef struct { u8 pad[0x68]; } Pfs;
extern char D_8009CFE0[];
extern s16 D_8009D5B0[];
extern s16 D_8009D5F8[];
extern s32 D_8009D618[];
extern Pfs D_8009D630[];
extern ContStatus D_8009D840[];
extern s32 D_8009D858[];

void func_8004F8E8(void)
{
  u8 bits;
  s32 i;
  osContInit(D_8009CFE0, &bits, D_8009D840);
  for (i = 0; i < 4; i++)
  {
    D_8009D5F8[i] = 0;
    D_8009D5B0[i] = 0;
    if ((((s32) bits >> i) & 1) && (D_8009D840[i].type & 1) && (D_8009D840[i].type & 4))
    {
      D_8009D858[i] = osPfsInitPak(D_8009CFE0, &D_8009D630[i], i);
      D_8009D618[i] = 1;
    }
    else
    {
      D_8009D858[i] = 1;
      D_8009D618[i] = 0;
    }
  }
}

