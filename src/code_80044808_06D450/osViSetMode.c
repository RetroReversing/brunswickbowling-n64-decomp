#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to osViSetMode in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *viActiveContext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
/* Makes mode the current VI mode: stores it in the VI context, flags the context for update, and copies the mode's control word. */ void osViSetMode(void *mode)
{
  void *newMode;
  void **modeField;
  char *viContext;
  s32 savedInterrupts;
  void *unusedMode;
  savedInterrupts = __osDisableInt();
  viContext = (char *) viActiveContext;
  *((void **) (((char *) viActiveContext) + 8)) = mode;
  ;
  modeField = (void **) (((char *) viActiveContext) + 8);
  *((s16 *) (viContext + 0)) = 1;
  newMode = *modeField;
  *((s32 *) (viContext + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  __osRestoreInt(savedInterrupts, newMode);
}

