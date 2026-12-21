#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in rmonSendData in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Sends a buffer to the debug host one 32-bit word at a time. Addresses in the
   RSP register range (0x04000000-0x04FFFFFF) need a special read, so they take a
   separate path. */
void __rmonSendData(char *buf, int byteCount) {
    int *wordPtr = (int *)buf;
    unsigned int wordCount = ((unsigned int)byteCount + 3) >> 2;
    int rspWord;
    int tmpWord;
    if (!((unsigned int)buf & 3)) {
        while (wordCount--) {
            if ((unsigned int)wordPtr >= 0x04000000U && (unsigned int)wordPtr < 0x05000000U) {
                rmonReadWordUncached(wordPtr++, &rspWord);
                __rmonIOputw(rspWord);
            } else {
                __rmonIOputw(*wordPtr++);
            }
        }
    } else {
        while (wordCount--) {
            func_80068FC0(&tmpWord, wordPtr, 4);
            __rmonIOputw(tmpWord);
            wordPtr++;
        }
    }
    __rmonIOflush();
}
