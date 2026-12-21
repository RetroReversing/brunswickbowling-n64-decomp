extern s32 streamReadPtr;
extern s32 streamDirectRead;
s32 decompressStream(s32 dest, s32 size, s32 maxSize);

/* Points the stream reader at src+4, marks it as read directly from memory, and decompresses into dest. */
void startStreamDecode(s32 src, s32 dest, s32 size, s32 maxSize) {
    streamReadPtr = src + 4;
    streamDirectRead = 1;
    decompressStream(dest, size, maxSize);
}
