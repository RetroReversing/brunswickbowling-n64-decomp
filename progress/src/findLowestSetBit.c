/* Returns the index of the lowest set bit in the low five bits of mask, or -1 if none is set. */ s32 findLowestSetBit(s32 unused, u8 mask) {
    s32 bit = 0;
    while (!(mask & 1)) {
        mask >>= 1;
        bit++;
        if (bit >= 5) return -1;
    }
    return bit;
}
