#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[0x71]; } Blk800118B8;
extern Blk800118B8 D_8007F218;
Blk800118B8 *func_800118B8(s32 arg0, Blk800118B8 *arg1, Blk800118B8 *arg2)
{
    volatile s32 save;
    if (arg2 == NULL)
    {
        arg2 = &D_8007F218;
    }
    save = arg2->w[1];
    *arg2 = *arg1;
    arg2->w[1] = save;
    return arg2;
}

