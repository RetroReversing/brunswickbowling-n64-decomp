#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Sets n bytes at dst to the low byte of c. Writes the unaligned head and tail a byte or
   halfword at a time and the aligned middle a word at a time. Returns dst. */
#ifdef PORT
void *func_800580A0(void *dst, s32 c, u32 n)
#else
s32 func_800580A0(s32 dst, s32 c, u32 n)
#endif
{
    u32 fillWord;
#ifdef PORT
    u8 *cursor;
#else
    s32 cursor;
#endif
    u32 remaining;
    s32 wordCount;

    if (n != 0) {
        fillWord = c & 0xFF;
        fillWord = fillWord | (fillWord << 8);
        fillWord = fillWord | (fillWord << 16);
        cursor = dst;
        remaining = n;
        #ifdef PORT
        if (((uintptr_t)cursor & 1)) {
#else
        if (cursor & 1) {
#endif
            *((s8 *)cursor) = fillWord;
            cursor += 1;
            remaining -= 1;
        }
        wordCount = remaining >> 2;
        if (remaining >= 2) {
            #ifdef PORT
            if (((uintptr_t)cursor & 2)) {
#else
            if (cursor & 2) {
#endif
                *((s16 *)cursor) = fillWord;
                cursor += 2;
                remaining -= 2;
                wordCount = remaining >> 2;
            }
        }
        wordCount -= 1;
        if (wordCount != -1) {
            do {
                *((s32 *)cursor) = fillWord;
                wordCount -= 1;
                cursor += 4;
            } while (wordCount != -1);
        }
        if (remaining & 2) {
            *((s16 *)cursor) = fillWord;
            cursor += 2;
        }
        if (remaining & 1) {
            *((s8 *)cursor) = fillWord;
        }
    }
    return dst;
}

