extern u8 pinBitTable[];

static __inline__ s16 addPin(s32 m, s16 pins, s32 i) {
    if ((pins >> (14 - i)) & 1) {
        m |= pinBitTable[i];
    }
    return m;
}

/* Returns 1 if the standing pins (pins, bit 14 - i for pin i) form a split leave: a standing front pin with a knocked-down gap behind it, checked over every row of the rack. Returns 0 when the first roll was a strike. */
s32 isSplitLeave(s16 pins) {
    s16 mask = 0;
    s32 i;
    s32 j;
    s16 front;
    s16 back;

    if (!(pins & 0x4000)) {
        for (i = 0; i < 10; i++) {
            mask = addPin(mask, pins, i);
        }
        for (i = 0; i < 5; i++) {
            front = (1 << (i + 2)) + 1;
            back = front ^ (0xFF >> (5 - i));
            for (j = 0; j < 5 - i; j++) {
                if ((s16)(mask & front) == front && !(s16)(mask & back)) {
                    return 1;
                }
                front <<= 1;
                back <<= 1;
            }
        }
    }
    return 0;
}
