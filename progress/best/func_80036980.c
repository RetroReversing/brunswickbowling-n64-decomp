extern s32 D_8008BB78;
extern s32 D_8009DA7C;
extern u32 D_8009CBC0[];
extern s32 gfxBufferIndex;
extern char spTaskState[];

typedef struct { s32 a, b, c, d; } Blk16;
typedef struct { s32 a, b, c, d; } __attribute__((packed)) Blk16P;

void func_80036980(void) {
    char *flag;
    u8 *dst;
    u8 *src;
    u8 *end;
    u32 base;

    base = D_8009CBC0[gfxBufferIndex ^ 1];
    flag = spTaskState;
    D_8008BB78 = D_8009DA7C;
    if (*(volatile s32 *)(flag + 0x220C) != 0) {
        char *p;
        p = flag;
        do {
        } while (*(volatile s32 *)(p + 0x220C) != 0);
    }
    {
        s32 cur;
        cur = D_8008BB78;
        dst = (u8 *)cur;
    }
    if (dst != 0) {
        src = (u8 *)(base + 0x3E800);
        if (((u32)src | (u32)dst) & 3) {
            end = src + 0xC800;
            do {
                *(Blk16P *)dst = *(Blk16P *)src;
                src += 16;
                do { do { dst += 16; } while (0); } while (0);
            } while (src != end);
        } else {
            end = src + 0xC800;
            do {
                *(Blk16 *)dst = *(Blk16 *)src;
                src += 16;
                do { do { do { dst += 16; } while (0); } while (0); } while (0);
            } while (src != end);
        }
    }
}
