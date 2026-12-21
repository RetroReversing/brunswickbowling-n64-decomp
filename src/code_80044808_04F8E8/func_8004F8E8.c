#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 osContInit();
s32 osPfsInitPak();
typedef struct { u16 type; u8 status; u8 errno_; } ContStatus;
typedef struct { u8 pad[0x68]; } Pfs;
extern char siMesgQueue[];
extern s16 pressedButtons[];
extern s16 prevButtons[];
extern s32 pakInserted[];
extern Pfs controllerPaks[];
extern ContStatus contStatus[];
extern s32 pakErrors[];

/* Probes the four controller ports at boot, clears their button state, and initialises any Controller Pak found. */ void func_8004F8E8(void)
{
  u8 connectedMask;
  s32 port;
  osContInit(siMesgQueue, &connectedMask, contStatus);
  for (port = 0; port < 4; port++)
  {
    prevButtons[port] = 0;
    pressedButtons[port] = 0;
    if ((((s32) connectedMask >> port) & 1) && (contStatus[port].type & 1) && (contStatus[port].type & 4))
    {
      pakErrors[port] = osPfsInitPak(siMesgQueue, &controllerPaks[port], port);
      pakInserted[port] = 1;
    }
    else
    {
      pakErrors[port] = 1;
      pakInserted[port] = 0;
    }
  }
}

