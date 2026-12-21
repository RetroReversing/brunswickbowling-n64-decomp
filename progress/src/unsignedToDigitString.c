extern u8 *digitChars;
extern u8 numberStringEnd[];

/* Formats an unsigned value in the given radix by writing digits backward from numberStringEnd; returns a pointer to the first digit. */ u8 *unsignedToDigitString(u64 value, s32 radix) {
    u8 *writePos = numberStringEnd;
    volatile u32 digit;
    do {
        digit = value % radix;
        *--writePos = digitChars[digit];
        value /= radix;
    } while (value != 0);
    return writePos;
}
