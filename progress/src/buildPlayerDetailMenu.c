typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32); } VEntry;
typedef struct { s32 value; VEntry *vtable; u8 pad8[4]; u8 name[0x10]; u8 p1C[252]; u8 f118[0x10]; u8 f128[0x10]; u8 f138[0x10]; u8 f148[0x10]; u8 f158[0x10]; u8 f168[0x10]; u8 f178[0x10]; u8 f188[0x10]; u8 f198[0x10]; u8 f1A8[0x10]; u8 end[0xC]; } Player;
typedef struct { u8 pad[0x28]; s32 unk28; u8 pad2[0x14]; } MenuItem;
typedef struct { u8 pad[0x5C]; } Rec;
typedef struct { u8 pad[0x30]; void *unk30; void *unk34; } Panel;
extern u8 D_80083AF0[];
extern u8 D_80089C70[];
extern s32 D_80082760;
extern s32 D_8007DA40;
extern Player playerRecs[];
extern s32 currentPlayer;
extern u8 D_80076624[], D_8007662C[], D_8007663C[];
extern Rec D_8007F618[];
extern Rec *D_80081AD0[];
extern u8 D_8008CB50[];
extern s32 D_80092788[];
extern MenuItem playerDetailItems[];
extern u8 D_80083110[], D_800836F0[];
extern u8 D_80013404[];
extern u8 D_80076648[], D_80076650[], D_8007665C[], D_80076668[], D_80076670[], D_80076678[], D_80076684[], D_8007668C[], D_80076698[], D_800766A0[], D_800766A8[];
void freeSpriteGroup(void *);
void resetPlayerTables(s32);
void initRandomPlayerRec(void *);
void setPlayerName(void *, void *);
void textSetCharPadded(void *, u8, s32);
void packPlayerRecord(void *, void *, s32);
void emptyPinCountdownHook(void *);
void func_8003875C(void *, s32);
void func_80038924(void *, s32);
void initMenuItem(void *, void *, void *, s32, void *);
void func_80023E08(void *, s32, s32, s32, s32);

/* Builds the player detail panel. The new-player panel creates and names the next player
 * record; any other panel refreshes the current player's value. Then the detail menu is
 * filled with the player's name and stat rows. */
void buildPlayerDetailMenu(Panel *panel) {
    MenuItem *items;
    Player *rec;
    s32 n;

    freeSpriteGroup(D_80083AF0);
    if (panel == (Panel *)D_80089C70) {
        if (D_80082760 != 0) {
            resetPlayerTables(0);
        }
        currentPlayer = D_8007DA40;
        D_8007DA40 = currentPlayer + 1;
        initRandomPlayerRec(&playerRecs[currentPlayer]);
        setPlayerName(playerRecs[currentPlayer].name, D_80076624);
        textSetCharPadded(playerRecs[currentPlayer].name, D_8007DA40 + 0x30, -1);
        D_80081AD0[currentPlayer] = &D_8007F618[currentPlayer];
        packPlayerRecord(&D_8007F618[currentPlayer], &playerRecs[currentPlayer], 1);
        panel->unk30 = D_8007662C;
    } else {
        rec = &playerRecs[currentPlayer];
        rec->value = rec->vtable[1].fn((u8 *)rec + rec->vtable[1].delta, rec, 0);
        panel->unk30 = D_8007663C;
    }
    emptyPinCountdownHook(D_8008CB50);
    func_8003875C(D_8008CB50, 1);
    func_80038924(D_8008CB50, 0);
    items = playerDetailItems;
    D_80092788[0] = 0;
    n = 0;
    initMenuItem(&items[n], D_80076648, playerRecs[currentPlayer].name, 0x13, 0);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076650, playerRecs[currentPlayer].f198, 0x13, 0);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_8007665C, playerRecs[currentPlayer].f1A8, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076668, playerRecs[currentPlayer].f128, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076670, playerRecs[currentPlayer].f118, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076678, playerRecs[currentPlayer].f148, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076684, playerRecs[currentPlayer].f138, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_8007668C, playerRecs[currentPlayer].f158, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076698, playerRecs[currentPlayer].f168, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_800766A0, playerRecs[currentPlayer].f178, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_800766A8, playerRecs[currentPlayer].f188, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    if (D_80082760 != 0) {
        panel->unk34 = D_80083110;
    } else {
        panel->unk34 = D_800836F0;
    }
    func_80023E08(panel, 0x55, 9, 0xFE, n);
}
