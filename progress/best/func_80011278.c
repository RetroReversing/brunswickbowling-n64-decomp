extern s32 D_8007DA40;
extern s32 D_8007DA48;
extern char D_8007F618[];
extern s32 D_8008B3DC;
extern s32 D_8008E9E0;

typedef struct { s32 w[4]; } __blk4;

void func_80011278(void *arg0) {
    char *dst;
    char *src;
    s32 temp_v1;

    temp_v1 = *(s32 *)((s8 *)arg0 + 0x14);
    if (temp_v1 != -1) {
        D_8008B3DC = temp_v1;
    }
    if (*(s32 *)((s8 *)arg0 + 0x10) != -1) {
        dst = (char *)&D_8007DA48;
        src = (char *)arg0 + 0x18;
        do {
            *(__blk4 *)dst = *(__blk4 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != (char *)arg0 + 0x1D8);
        *(s32 *)dst = *(s32 *)src;
        dst = D_8007F618;
        src = (char *)arg0 + 0x1DC;
        do {
            *(__blk4 *)dst = *(__blk4 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != (char *)arg0 + 0x22C);
        ((s32 *)dst)[0] = ((s32 *)src)[0];
        ((s32 *)dst)[1] = ((s32 *)src)[1];
        ((s32 *)dst)[2] = ((s32 *)src)[2];
        D_8007DA40 = *(s32 *)((s8 *)arg0 + 0x10);
    } else {
        D_8007DA40 = 0;
    }
    *(s32 *)((s8 *)arg0 + 4) = 0;
    *(s32 *)((s8 *)arg0 + 0) = 0;
    *(s32 *)((s8 *)arg0 + 0xC) = D_8008E9E0;
}
