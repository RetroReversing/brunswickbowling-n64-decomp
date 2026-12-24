#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x14]; s16 frame[1]; } Rec;
typedef struct { s16 frame; } Lane;
typedef struct { u8 pad[0x14]; Lane lane[2]; } Obj;
void func_8001FCF0(void *, s16, s16, s32);

void func_8001FBDC(Obj * arg0, s16 arg1, s16 arg2) {
    do {
        while (arg2 >= arg0->lane[arg1].frame) {
            func_8001FCF0(arg0, arg1, arg0->lane[arg1].frame, 1);
            arg0->lane[arg1].frame++;
        }
    } while (0);
}

