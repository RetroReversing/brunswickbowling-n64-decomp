#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80052A5C(s32);
s32 func_8005B9F0(s32, s32);
s32 func_8005BD58(s32);
extern char D_8008C9CC[];

void func_80037868(void *arg0) {
    char *base;
char *__repair_phase_base;
    char *ent;
char *__repair_phase_ent;
    s32 n;

    if (*(s16 *)((char *)arg0 + 0xE) != -1) {
        base = D_8008C9CC;
        do {
            ent = (void *) ((*(s16 *)((char *)arg0 + 0xE) * 4) + (s32) base);
        } while (func_8005BD58(*(s32 *)(ent + 0x140)) == 0);
        func_80052A5C(2);
        __repair_phase_base = D_8008C9CC;
        __repair_phase_ent = (void *) ((*(s16 *)((char *)arg0 + 0xE) * 4) + (s32) __repair_phase_base);
        n = *(s16 *)((char *)arg0 + 0xA) + *(s16 *)((char *)arg0 + 0xC);
        func_8005B9F0(*(s32 *)(__repair_phase_ent + 0x140), n / 2);
    }
}

