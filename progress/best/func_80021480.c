extern void func_800215AC(char *, void *, s32, s32);

typedef struct { s32 v; } __attribute__((packed)) U32;

void func_80021480(char *arg0) {
    char *src;
    char *dst;
    s32 a2, a3, t0, t1;

    if (*(s32 *)(arg0 + 0x12B8) != 0) {
        *(s32 *)(arg0 + 0x12B8) = 0;
        dst = arg0 + 0x20;
        src = arg0 + 0x96C;
        if (((s32)src | (s32)dst) & 3) {
            loop_0: {
                a2 = ((U32 *)src)[0].v;
                a3 = ((U32 *)src)[1].v;
                t0 = ((U32 *)src)[2].v;
                t1 = ((U32 *)src)[3].v;
                ((U32 *)dst)[0].v = a2;
                ((U32 *)dst)[1].v = a3;
                ((U32 *)dst)[2].v = t0;
                ((U32 *)dst)[3].v = t1;
                /*__repair_update_run*/do { src += 0x10;
                dst += 0x10; } while (0);
            } if (src != arg0 + 0x12AC) { goto loop_0; }
        } else {
            loop_1: {
                a2 = ((s32 *)src)[0];
                a3 = ((s32 *)src)[1];
                t0 = ((s32 *)src)[2];
                t1 = ((s32 *)src)[3];
                ((s32 *)dst)[0] = a2;
                ((s32 *)dst)[1] = a3;
                ((s32 *)dst)[2] = t0;
                ((s32 *)dst)[3] = t1;
                src += 0x10;
                dst += 0x10;
            } if (src != arg0 + 0x12AC) { goto loop_1; }
        }
        a2 = ((U32 *)src)[0].v;
        a3 = ((U32 *)src)[1].v;
        t0 = ((U32 *)src)[2].v;
        ((U32 *)dst)[0].v = a2;
        ((U32 *)dst)[1].v = a3;
        ((U32 *)dst)[2].v = t0;
        do {
src = arg0 + 0x12BC, dst = arg0 + 0x149C;
        loop_goto_1:
        if (dst != arg0 + 0x167C)
        {
            a2 = ((s32 *)dst)[0];
            a3 = ((s32 *)dst)[1];
            ((s32 *)src)[0] = a2;
            ((s32 *)src)[1] = a3;
            ((s32 *)src)[2] = ((s32 *)dst)[2];
            ((s32 *)src)[3] = ((s32 *)dst)[3];
            dst += 0x10, src += 0x10;
            goto loop_goto_1;
        }
} while (0);
        *(s32 *)(arg0 + 8) = 0;
        func_800215AC(arg0, arg0 + 0x167C, a2, a3);
    }
}
