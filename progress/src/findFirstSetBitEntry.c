extern int errorString;
extern int *bitEntryTable[];
/* Returns the entry in bitEntryTable for the lowest set bit of mask (bits 0-4), or errorString if none is set. */ int *findFirstSetBitEntry(int unused, unsigned char mask) {
    int bit = 0;
    while (!(mask & 1)) {
        mask >>= 1;
        bit++;
        if (bit >= 5) return &errorString;
    }
    return bitEntryTable[bit];
}
