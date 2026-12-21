typedef struct {
    unsigned char data[0x2C0];
} Block;

/* Copies the 0x2C0-byte block at offset 0x2EE of base down to offset 0x2E. */ void copyStateBlockDown(s32 base) {
    *(Block *)(base + 0x2E) = *(Block *)(base + 0x2EE);
}
