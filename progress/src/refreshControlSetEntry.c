extern char D_80083AF0[];
extern s32 controlSetIndex;
void loadControlSetEntry(void *, s32);
/* Menu callback: re-points the score screen object at the currently selected control set entry. */ void refreshControlSetEntry(void) {
    s32 entryIndex = controlSetIndex;
    loadControlSetEntry(D_80083AF0, entryIndex);
}
