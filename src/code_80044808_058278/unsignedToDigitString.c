#include "common_local_source_184683594959.h"

extern u8 *D_800A58F0;
extern u8 D_800A5A20[];

u8 *unsignedToDigitString(u64 number, s32 radix) {
    u8 *writePos = D_800A5A20;
    volatile u32 digit;
    do {
        digit = number % radix;
        *--writePos = D_800A58F0[digit];
        number /= radix;
    } while (number != 0);
    return writePos;
}
