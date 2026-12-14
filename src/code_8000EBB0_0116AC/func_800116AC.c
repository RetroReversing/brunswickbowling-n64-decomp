#include "common.h"

void func_80011460(void *arg0, s32 arg1, s32 arg2);
s32 func_800114EC(void *arg0, s32 arg1);

void func_800116AC(void *arg0, s32 *arg1, s32 arg2) {
    if (*(s32 *)((s8 *)arg0 + 8) != 0) {
        func_80011460(arg0, *arg1, arg2);
        return;
    }
    *arg1 = func_800114EC(arg0, arg2);
}
