void func_800235F0();
void func_80023634();
extern s32 D_800749A4;
extern s32 D_80081B60;
extern s32 D_80083014;
extern s32 D_80083060;
extern void *D_800835E4;
extern s32 D_800835E8;
extern s32 D_8008CEB0;
extern s32 D_8008D8EC;
extern s32 D_8008D9EC;

void func_8001C2E0(s32 arg0) {
    s32 i;
    unsigned char *row;
    unsigned char *data;

    D_80081B60 = 2;
    func_800235F0(arg0);
    func_80023634(arg0, &D_800749A4, &D_80083014, 4, &D_80083060, 0);
    D_800835E8 = arg0;
    D_800835E4 = &D_80083060;
    row = (unsigned char *)&D_8008D8EC;
    data = (unsigned char *)&D_8008D9EC;
    for (i = 0; i < 16; i++) {
        *(void **)(row + 0xC) = data;
        *(s32 *)(row + 0) = 5;
        *(s32 *)(row + 4) = 1;
        *(s32 *)(row + 8) = (s32)&D_8008CEB0;
        row += 0x10;
        data += 0x20;
    }
}
