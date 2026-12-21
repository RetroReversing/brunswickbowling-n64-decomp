s32 setTempoEventLayout();
extern s32 D_8007DA40;
extern char playerRecs[];
extern char tempoEventTable[];
extern char D_800834E0[];
extern char D_80083534[];
extern char D_8008B038[];

void func_8001DAD8(void *arg0_in) {
  void * arg0;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 index;
    s32 limit_base;
    s32 offset;
    s32 count;
    s32 i;
    s32 found;
    s32 current;
    u32 cursor;
    u32 destination;
    void *node;
    s32 (*callback)(void *);
  arg0 = arg0_in;

    if (arg0 != D_800834E0 && arg0 != D_80083534)
        return;
    index = *(s16 *) ((u32) arg0 + 0x4CU);
    for (;;) {
        node = *(void **) ((u32) arg0 + 0x10U);
        limit_base = *(s16 *) ((u32) arg0 + 0x4CU);
        offset = *(s16 *) ((u32) node + 0x70U);
        callback = *(s32 (**)(void *)) ((u32) node + 0x74U);
        current = callback((void *) ((u32) arg0 + (u32) offset));
        if (index >= (s32) ((u32) limit_base + (u32) current))
            break;
        found -= 1;
        i = 0;
        count = D_8007DA40;
        cursor = (u32) playerRecs;
scan:
        if (i >= count)
            goto scan_done;
        {
            s32 record = *(u8 *) (cursor + 0x1B9U);
            cursor += 0x1C4U;
            if (record - 1 == index) {
                found = 1;
                goto scan_done;
            } else {
                dead_count_0++;
            }
            i += 1;
        }
        goto scan;
scan_done:;
        current = *(s16 *) ((u32) arg0 + 0x4CU);
        destination = (u32) tempoEventTable + ((u32) index - (u32) current) * 0x4CU;
        do { { long long phantom_wide = dead_count_0; } setTempoEventLayout((void *) destination, found ? (void *) D_8008B038 : (void *) 0, 0x1F6, 0x9B, 0); } while (0);
        index = (s32) ((u32) index + 1U);
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    }
}
