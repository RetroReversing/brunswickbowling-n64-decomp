typedef struct { s32 pad0[20]; s32 unk50; void *unk54; void *unk58; } Obj8E7F0;
typedef struct { s32 unk0; void *unk4; s32 unk8; s32 unkC; } Entry83400;
extern Obj8E7F0 D_8008E7F0;
extern char D_800833B0[];
extern Entry83400 D_80083400[];
void refreshScrollWindow(void *, s32);

/* Sets up the shared list object with four items for the menu entry at index, then refreshes its scroll window. */ s32 setupFourItemScrollList(s32 index) {
    Obj8E7F0 *listObj = &D_8008E7F0;
    void *scrollWindow = D_800833B0;

    listObj->unk50 = 4;
    listObj->unk54 = scrollWindow;
    listObj->unk58 = scrollWindow;
    D_80083400[index].unk4 = listObj;
    refreshScrollWindow(scrollWindow, *(s16 *)((char *)scrollWindow + 0x20));
    return 1;
}
