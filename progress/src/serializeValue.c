void writeBits(void *stream, s32 value, s32 bitCount);
s32 readBits(void *stream, s32 bitCount);

/* Writes the value to the stream when its mode flag at 8 is set; otherwise reads bitCount bits into the value. */
void serializeValue(void *stream, s32 *value, s32 bitCount) {
    if (*(s32 *)((s8 *)stream + 8) != 0) {
        writeBits(stream, *value, bitCount);
        return;
    }
    *value = readBits(stream, bitCount);
}
