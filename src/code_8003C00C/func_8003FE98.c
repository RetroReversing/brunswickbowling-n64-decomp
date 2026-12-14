#include "common.h"

s32 func_8003FE98(s32 unused, u8 bits) {
    s32 i = 0;
    while (!(bits & 1)) {
        bits >>= 1;
        i++;
        if (i >= 5) return -1;
    }
    return i;
}
