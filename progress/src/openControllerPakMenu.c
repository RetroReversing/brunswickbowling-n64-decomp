typedef struct {
    char pad0[0x50];
    s32 mode;
    char pad54[4];
    s32 unk58;
} BowlerMenu;

extern u8 D_8008E850;
extern s32 pakAddBowlerMode;
extern u8 D_80078D04[];
extern u8 D_80078D40[];
extern u8 D_80078D78[];
extern u8 D_80078DB0[];
extern u8 D_80078DE8[];
extern u8 pakMenuEntries[];

void initMenuRecord(BowlerMenu *menu);
s32 buildControllerPakMenu(BowlerMenu *menu);
void initListMenu(BowlerMenu *menu, u8 *title, u8 *state, s32 arg3, s32 arg4, s32 arg5);

/* Opens the controller pak bowler list for the menu's mode: picks the matching "Select/Insert Controller" title, records the mode, and builds the list. */ void openControllerPakMenu(BowlerMenu *menu) {
    u8 *title = 0;

    D_8008E850 = 0;
    switch (menu->mode) {
    case 6:
        title = D_80078D04;
        break;
    case 5:
        title = D_80078D40;
        break;
    case 3:
        title = D_80078D78;
        break;
    case 4:
        title = D_80078DB0;
        break;
    case 2:
        title = D_80078DE8;
        break;
    }
    pakAddBowlerMode = menu->mode;
    initMenuRecord(menu);
    initListMenu(menu, title, pakMenuEntries, buildControllerPakMenu(menu), menu->unk58, 0);
}
