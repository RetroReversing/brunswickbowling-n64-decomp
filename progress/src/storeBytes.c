/* identical to func_8003CE8C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to storeBytes in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void piWriteWord(s32 *, s32);
void func_80054FB4(s32, u8);

/* Copies count bytes from bytes to addr, storing single bytes up to a word boundary and then whole words. */ void storeBytes(u32 dstAddr, u8 *src, u32 byteCount) {
    while (byteCount != 0 && (dstAddr & 3) != 0) {
        func_80054FB4(dstAddr++, *src++);
        byteCount--;
    }
    while (byteCount >= 4) {
        piWriteWord((s32 *) dstAddr, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
        dstAddr += 4;
        src += 4;
        byteCount -= 4;
    }
    while (byteCount != 0) {
        func_80054FB4(dstAddr++, *src++);
        byteCount--;
    }
}
