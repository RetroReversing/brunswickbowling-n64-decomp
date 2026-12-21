void listInsertAfter(s32 *, s32 **);
extern s32 playerNames;
extern s32 playerNameTable;
extern s32 D_8008AAA0;
inline static int nodeLinkOf(s32 arg0)
{
    return arg0 + 8;
}

/* Points the six player-table slots at their player records, then links the object's list node into the list headed at D_8008AAA0. */
void initPlayerList(s32 obj)
{
    s32 *__base_D_80081AD0;
    s32 *__base_D_8007F618;
    s32 slotIdx;
    void **slot;
    void *record;
    s32 *stack_slots[12];

    slotIdx = 5;
    __base_D_80081AD0 = &playerNameTable;
    slot = ((s8 *)__base_D_80081AD0) + 0x14;
    __base_D_8007F618 = &playerNames;
    record = ((s8 *)__base_D_8007F618) + 0x1CC;
    do {
        *slot = record;
        slot -= 1;
        slotIdx -= 1;
        record -= 0x5C;
    } while (slotIdx >= 0);

    stack_slots[2] = &D_8008AAA0;
    stack_slots[8] = &D_8008AAA0;
    stack_slots[6] = &D_8008AAA0;
    stack_slots[10] = (s32 *)nodeLinkOf(obj);
    listInsertAfter(&D_8008AAA0, &stack_slots[10]);
    stack_slots[4] = stack_slots[6];
    stack_slots[0] = stack_slots[2];
}
