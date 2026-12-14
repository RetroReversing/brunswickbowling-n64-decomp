#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern volatile s32 D_8009DE10;

void func_80052A5C(s32 arg0) {
    s32 v;

    while (arg0-- > 0) {
        v = D_8009DE10;
        while (v == D_8009DE10) {}
    }
}

