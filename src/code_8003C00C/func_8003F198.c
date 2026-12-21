#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[6]; } Blk6;
s32 loadObject(void *a, void *b, s32 c, s32 d, s32 e);
s32 cloneObject(void *a, void *b, s32 c);
s32 setObjectAngle(void *a, f32 f);
s32 setObjectPosVec(void *a, void *b);
s32 setObjectPos(void *a, f32 x, f32 y, f32 z);
extern char D_80078FF0[];
extern char D_80079028[];
extern char D_8007909C[];
extern f32 D_800790C0;
extern char memcardObj[];
extern char donotObj[];
extern char memcardIconObj[];

/* Loads the memory-card warning models and places them; the icon copy is rotated by PI. */ void func_8003F198(void)
{
    Blk6 startPos;
    f32 angle;

    startPos = *(Blk6 *)D_80078FF0;
    loadObject(donotObj, D_80079028, 1, 0, 1);
    setObjectPosVec(donotObj, &startPos);
    loadObject(memcardObj, D_8007909C, 1, 0, 0);
    angle = 3.14159274101257324f;
    setObjectPos(memcardObj, 0.0f, 0.0f, 150.0f);
    setObjectAngle(memcardObj, angle);
    cloneObject(memcardIconObj, memcardObj, 1);
    setObjectPos(memcardIconObj, 19.0f, -20.0f, 108.0f);
    setObjectAngle(memcardIconObj, angle);
}

