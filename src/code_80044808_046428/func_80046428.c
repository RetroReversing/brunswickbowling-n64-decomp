#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern int controlSetIndex;
s32 initMenuItem();
s32 layoutMenuItems();
s32 initControlSetSprite();
s32 loadControlSetEntry();
extern char D_80046400[];
extern char controlSetTitle[];
extern char controlSetPrompt[];
extern char playerDetailItems[];
extern char D_80083744[];
extern char scoreScreenObj[];
extern char hudMenu[];

/* Sets up the control-set selection screen: registers its title and prompt strings, initializes the menu object, and runs its vtable init hook. */ void func_80046428(void *screen) {
    void *menuObj;
    void *menuVtbl;

    initMenuItem(playerDetailItems, controlSetTitle, hudMenu, -1, D_80046400);
    *(s32 **)((s8 *)screen + 0x30) = (s32 *)controlSetPrompt;
    *(s32 **)((s8 *)screen + 0x34) = (s32 *)D_80083744;
    layoutMenuItems(screen, 0, 0, 0, 1);
    menuObj = hudMenu - 0x88;
    menuVtbl = *(void **)((s8 *)menuObj + 4);
    *(s32 *)(hudMenu - 0x88) = ((s32 (*)(void *, void *, s32))(*(void **)((s8 *)menuVtbl + 0xC)))(
        (s8 *)menuObj + *(s16 *)((s8 *)menuVtbl + 8), menuObj, 0);
    initControlSetSprite(scoreScreenObj);
    loadControlSetEntry(scoreScreenObj, *(s32 *)(hudMenu - 0x88 + 0x8C));
}

