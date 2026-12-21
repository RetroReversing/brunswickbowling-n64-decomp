/* Allocates the fallback data buffer (size bufSize, 64-byte aligned) and a 3 KB buffer from the heap top. */
s32 allocFromHeapTop();
extern s32 D_8009CBCC;
extern s32 fallbackDataBuf;

void initHeapBuffers(s32 unusedArg, s32 bufSize) {
    fallbackDataBuf = allocFromHeapTop(bufSize, 0x40);
    D_8009CBCC = allocFromHeapTop(0xC00, 0x40);
}
