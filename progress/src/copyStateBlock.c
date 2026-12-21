typedef struct {
    unsigned char data[0x2C0];
} Block;

/* Copies a 0x2C0-byte state block from src into the owner at offset 0x1C. */ void copyStateBlock(void *owner, void *src) {
    *(Block *)((char *)owner + 0x1C) = *(Block *)src;
}
