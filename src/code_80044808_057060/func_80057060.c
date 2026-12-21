#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Calls each non-null function pointer in the table from first up to (not including) end, with no arguments. */
void func_80057060(s32 first, s32 end) {
    s32 (*entry)();

    if (first < end) {
        do {
            entry = *(s32 *)first;
            first += 4;
            if (entry != NULL) {
                entry();
            }
        } while (first < end);
    }
}
