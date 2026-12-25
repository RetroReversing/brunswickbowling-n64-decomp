typedef struct { s32 pad0[20]; s32 unk50; void *unk54; void *unk58; } Obj8E7F0;
typedef struct { s32 unk0; void *unk4; s32 unk8; s32 unkC; } Entry83014;
extern Obj8E7F0 D_8008E7F0;
extern char bowlerTypeList[];
extern char D_80082FC4[];
extern Entry83014 bowlerTypeMenu[];
void refreshScrollWindow(void *, s32);

/* Points the bowler type menu item at the three-entry bowler type list and refreshes its scroll window. */ s32 setupBowlerTypeItem(s32 index) {
    Obj8E7F0 *typeList = &D_8008E7F0;
    void *scrollWindow = D_80082FC4;

    typeList->unk50 = 3;
    typeList->unk54 = bowlerTypeList;
    typeList->unk58 = scrollWindow;
    bowlerTypeMenu[index].unk4 = typeList;
    refreshScrollWindow(scrollWindow, *(s16 *)((char *)scrollWindow + 0x20));
    return 1;
}
