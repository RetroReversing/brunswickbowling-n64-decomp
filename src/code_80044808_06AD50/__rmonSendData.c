#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in rmonSendData in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Sends a buffer to the debug host one 32-bit word at a time. Addresses in the
   RSP register range (0x04000000-0x04FFFFFF) need a special read, so they take a
   separate path. */
void __rmonSendData(char *data, int length) {
    int *p = (int *)data;
    unsigned int wordCount = ((unsigned int)length + 3) >> 2;
    int word;
    int tmpWord;
    if (!((unsigned int)data & 3)) {
        while (wordCount--) {
            if ((unsigned int)p >= 0x04000000U && (unsigned int)p < 0x05000000U) {
                func_8006AFD0(p++, &word);
                __rmonIOputw(word);
            } else {
                __rmonIOputw(*p++);
            }
        }
    } else {
        while (wordCount--) {
            func_80068FC0(&tmpWord, p, 4);
            __rmonIOputw(tmpWord);
            p++;
        }
    }
    __rmonIOflush();
}
