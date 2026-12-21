void writeBits(void *stream, s32 value, s32 bitCount);
s32 readBits(void *stream, s32 bitCount);

/* Writes value's low bits to the stream when its write flag (+8) is set, otherwise reads bitCount bits from it into value. */
void streamBitsValue(void *stream, u16 *value, s32 bitCount) {
    if (*(s32 *)((s8 *)stream + 8) != 0) {
        writeBits(stream, *value, bitCount);
        return;
    }
    *value = (u16)readBits(stream, bitCount);
}
