extern s32 D_80095B14;
s32 func_80038BF4(void *, s32, s32, s32 *, s32 *);

s32 func_80047B44(void *arg0) {
    s32 sp18;
    s32 sp1C;
    u32 i;
    s32 result;
    s32 tmp;
    u16 flags;
    u8 *entry;
    u8 *dst;
    u8 *src;

    i = 0;
    if (*(u32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 4) != 0) {
        do {
            entry = (u8 *)*(s32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 0x20) + i * 0x10;
            flags = *(u16 *)(entry + 6);
            if (flags & 2) {
                *(u16 *)(entry + 6) = flags & 0xFFFD;
                dst = (u8 *)D_80095B14 + i * 0x10;
                src = (u8 *)*(s32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 0x20) + i * 0x10;
                *(s32 *)dst = *(s32 *)src;
                *(s16 *)(dst + 4) = *(s16 *)(src + 4);
            }
            i += 1;
        } while (i < *(u32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 4));
    }
    result = func_80038BF4(*(void **)((u8 *)arg0 + 0xC8), D_80095B14, *(s32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 0x18), &sp18, &sp1C) == 0;
    if (sp18 != 0) {
        tmp = *(s32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 0x20);
        *(s32 *)(*(u8 **)((u8 *)arg0 + 0xC8) + 0x20) = D_80095B14;
        D_80095B14 = tmp;
    }
    return result;
}
