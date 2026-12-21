extern f64 twoTo32, twoTo16, D_80079E00;
typedef union { u64 n; struct { u32 hi, lo; } w; } Words;
/* Converts a signed 64-bit integer to a double, building it from its two 32-bit halves (each read as unsigned) and scaling the high half by 2^32. */ f64 int64ToDouble(s64 value) {
    Words words;
    s32 isNegative;
    f64 high, low;
    s64 hiWord;
    words.n = (u64)value;
    isNegative = 0;
    if (value < 0) {
        words.n = 0ULL - words.n;
        isNegative = 1;
    }
    hiWord = (s64)words.n >> 32;
    high = (f64)(s32)hiWord;
    if ((s32)hiWord < 0) high += twoTo32;
    high *= twoTo16;
    low = (f64)(s32)words.w.lo;
    high *= twoTo16;
    if ((s32)words.w.lo < 0) low += D_80079E00;
    if (isNegative) return -(high + low);
    return high + low;
}
