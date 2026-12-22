extern char D_80083BA8[];
extern char D_80083AF0[];
extern char D_800758B4[];
extern char D_8008B3A4[];
extern s32 D_80082760;
s32 findSlotForKey(void *, void *);
void initPlayerBlock(void *);
void initScoreScreenPanel(void *, void *);
void writeSaveStream(void *);
void deleteSaveSlot(void *, s32);
void func_80020BA8(void *);
void func_800218BC(void *);

void func_8001FFF0(void) {
    s32 temp_v0;
    char *key;

    initPlayerBlock(D_80083BA8);
    if (D_80082760 != 0) {
        initScoreScreenPanel(D_80083AF0, D_800758B4);
        func_800218BC(D_80083BA8);
        return;
    }
    func_80020BA8(D_80083BA8);
    key = D_8008B3A4;
    temp_v0 = findSlotForKey(D_80083BA8, key + 0x14);
    if (temp_v0 >= 0) {
        deleteSaveSlot(D_80083BA8, temp_v0);
    }
    writeSaveStream(D_80083BA8);
}
