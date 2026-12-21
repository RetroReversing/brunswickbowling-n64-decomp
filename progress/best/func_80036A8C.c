extern u32 D_8008BB78;
extern u32 D_8009CBC0[];
extern u32 gfxBufferIndex;

typedef struct { u32 v; } __attribute__((packed)) PU32;

void func_80036A8C(void) {
    u8 *src;
    u8 *dst;
    u8 *end;

    dst = (u8 *)D_8009CBC0[gfxBufferIndex ^ 1] + 0x3E800;
    src = (u8 *)D_8008BB78;
    if (((u32)src | (u32)dst) & 3) {
        end = src + 0xC800;
        loop_1: { {
            ((PU32 *)dst)->v = ((PU32 *)src)->v;
            ((PU32 *)(dst + 4))->v = ((PU32 *)(src + 4))->v;
            ((PU32 *)(dst + 8))->v = ((PU32 *)(src + 8))->v;
            ((PU32 *)(dst + 12))->v = ((PU32 *)(src + 12))->v;
            do { src += 0x10; dst += 0x10; } while (0);
} } if (src != end) goto loop_1;
    } else {
        loop_0: {
            u32 __rise;
            __rise = *(u32 *)(src + 4);
            *(u32 *)dst = *(u32 *)src;
            *(u32 *)(dst + 4) = __rise;
            *(u32 *)(dst + 8) = *(u32 *)(src + 8);
            *(u32 *)(dst + 12) = *(u32 *)(src + 12);
        } do { src += 0x10; dst += 0x10; if (src != end) { goto loop_0; } } while (0);
    }
}
