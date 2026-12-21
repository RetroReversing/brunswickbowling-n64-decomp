extern s32 runPfsSlotOpWithWait();
extern s32 memsetBytes();
extern char pfsOpState[];

void deleteSaveSlot(char *arg0, s32 arg1) {
    s32 i;
    char *src;
    char *dst;

    for (i = arg1; i < 5; i++) {
        do { dst = arg0 + i * 0x94C + 0x1B3A;
        src = arg0 + i * 0x94C + 0x2486;
        while (src != arg0 + i * 0x94C + 0x2DC6) {
            ((s32 *)dst)[3] = ((s32 *)src)[3]; ((s32 *)dst)[2] = ((s32 *)src)[2]; ((s32 *)dst)[1] = ((s32 *)src)[1]; ((s32 *)dst)[0] = ((s32 *)src)[0];
            src += 4;
            src += 4;
            src += 8;
            dst += 0x10;
        }
        ((s32 *)dst)[0] = ((s32 *)src)[0];
        ((s32 *)dst)[1] = ((s32 *)src)[1];
        ((s32 *)dst)[2] = ((s32 *)src)[2]; } while (0);
    }
    memsetBytes(arg0 + 0x49B6, 0, 0x94C);
    runPfsSlotOpWithWait(pfsOpState, arg0 + 0x1680, 0, -1);
}
