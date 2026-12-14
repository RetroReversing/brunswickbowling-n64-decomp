s32 func_800137B0();
extern s32 D_8007DA40;
extern char D_8007DA48[];
extern char D_80081B20[];
extern char D_800834E0[];
extern char D_80083534[];
extern char D_8008B038[];

void func_8001DAD8(void *arg0) {
    s32 index;
    s32 limit_base;
    s32 offset;
    s32 result;
    s32 count;
    s32 i;
    s32 found;
    s32 current;
    u32 cursor;
    u32 destination;
    void *node;
    s32 (*callback)(void *);

    if (arg0 != D_800834E0 && arg0 != D_80083534)
        return;
    index = *(s16 *) ((u32) arg0 + 0x4CU);
    for (;;) {
        node = *(void **) ((u32) arg0 + 0x10U);
        limit_base = *(s16 *) ((u32) arg0 + 0x4CU);
        offset = *(s16 *) ((u32) node + 0x70U);
        callback = *(s32 (**)(void *)) ((u32) node + 0x74U);
        result = callback((void *) ((u32) arg0 + (u32) offset));
        if (index >= (s32) ((u32) limit_base + (u32) result))
            break;
        found -= 1;
        i = 0;
        count = D_8007DA40;
        cursor = (u32) D_8007DA48;
scan:
        if (i >= count)
            goto scan_done;
        {
            s32 record = *(u8 *) (cursor + 0x1B9U);
            cursor += 0x1C4U;
            if (record - 1 == index) {
                found = 1;
                goto scan_done;
            }
            i += 1;
        }
        goto scan;
scan_done:;
        current = *(s16 *) ((u32) arg0 + 0x4CU);
        destination = (u32) D_80081B20 + ((u32) index - (u32) current) * 0x4CU;
        func_800137B0((void *) destination, found ? (void *) D_8008B038 : (void *) 0, 0x1F6, 0x9B, 0);
        index = (s32) ((u32) index + 1U);
    }
}
