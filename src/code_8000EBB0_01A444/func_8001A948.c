#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 func_80016868(void *);
extern s32 func_80037DCC(void *);
extern s32 func_80037E40(void *);
extern s32 func_80037F38(void *);
extern s32 func_80047A68(void *);
extern s32 func_80047B44(void *);
extern u8 D_800827A4[];
extern s32 D_80089C54;
extern u8 D_8008C9CC[];
extern u8 D_800926E8[];

typedef struct { u8 pad_0[0x1A]; u16 f1A; s32 f1C; } PtrRec_arg0;

s32 func_8001A948(void *arg0) {
    s32 D_80089C54_value;
    s16 temp_v0;
    s32 temp_a0;

    if (((PtrRec_arg0 *)arg0)->f1C != 0) {
        ((PtrRec_arg0 *)arg0)->f1C = 0;
        func_80047A68(D_800926E8);
        temp_v0 = ((PtrRec_arg0 *)arg0)->f1A + 2;
        switch (temp_v0) {
        case 3:
        case 4:
            func_80037F38(D_8008C9CC);
            break;
        case 5:
            func_80037E40(D_8008C9CC);
            break;
        case 0:
        case 1:
            func_80037DCC(D_8008C9CC);
            break;
        default:
            break;
        }
    }
    do { temp_a0 = func_80047B44(D_800926E8); } while (0);
    D_80089C54_value = D_80089C54;
    if ((s16)((PtrRec_arg0 *)arg0)->f1A != 0) {
        if (temp_a0 == 0) {
            return 1;
        }
        if (D_80089C54_value != 0) {
            return 1;
        }
    }
    func_80016868(D_800827A4);
    return 2;
}

