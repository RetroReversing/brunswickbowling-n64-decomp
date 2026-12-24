#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void func_800215AC(void *);

typedef struct { u8 b[0x94C]; } BlockA;
typedef struct { s32 w[0x78]; } BlockB;

void func_80021480(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x12B8) != 0) {
        *(s32 *)(arg0 + 0x12B8) = 0;
        *(BlockA *)(arg0 + 0x20) = *(BlockA *)(arg0 + 0x96C);
        *(BlockB *)(arg0 + 0x12BC) = *(BlockB *)(arg0 + 0x149C);
        *(s32 *)(arg0 + 8) = 0;
        func_800215AC(arg0);
    }
}

