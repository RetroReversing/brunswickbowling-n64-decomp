#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void osSpTaskLoad(void *);
void osSpTaskStartGo();
extern s32 D_8009DE10;
typedef struct { char pad0[0x2208]; s32 m2208; s32 m220C; void *m2210; } R;
extern R D_8009FE20;
void func_80052860(void *arg0) { *(volatile s32 *)&D_8009DE10 = 0; D_8009FE20.m2210 = arg0; if (*(volatile s32 *)&D_8009FE20.m2208 == 0) { *(volatile s32 *)&D_8009FE20.m220C = 1; osSpTaskLoad(arg0); osSpTaskStartGo(arg0); } }

