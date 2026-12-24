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
extern u8 D_8009C170[];

void initMenuRecord(BowlerMenu *menu);
s32 func_8003DCE4(BowlerMenu *menu);
void func_80023634(BowlerMenu *menu, u8 *title, u8 *state, s32 arg3, s32 arg4, s32 arg5);

void func_8003E118(BowlerMenu *menu) {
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
    func_80023634(menu, title, D_8009C170, func_8003DCE4(menu), menu->unk58, 0);
}
