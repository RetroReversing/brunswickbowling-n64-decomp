typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32); } VEntry;
typedef struct { s32 value; VEntry *vtable; u8 pad8[4]; u8 name[0x10]; u8 p1C[252]; u8 f118[0x10]; u8 f128[0x10]; u8 f138[0x10]; u8 f148[0x10]; u8 f158[0x10]; u8 f168[0x10]; u8 f178[0x10]; u8 f188[0x10]; u8 f198[0x10]; u8 f1A8[0x10]; u8 end[0xC]; } Player;
typedef struct { u8 pad[0x28]; s32 unk28; u8 pad2[0x14]; } MenuItem;
typedef struct { u8 pad[0x5C]; } Rec;
typedef struct { u8 pad[0x30]; void *unk30; void *unk34; } Panel;
extern u8 D_80083AF0[];
extern u8 D_80089C70[];
extern s32 D_80082760;
extern s32 D_8007DA40;
extern Player D_8007DA48[];
extern s32 D_8007E4E0;
extern u8 D_80076624[], D_8007662C[], D_8007663C[];
extern Rec D_8007F618[];
extern Rec *D_80081AD0[];
extern u8 D_8008CB50[];
extern s32 D_80092788[];
extern MenuItem D_80081CE8[];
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

void func_8002AB50(Panel *arg0) {
    MenuItem *items;
    Player *p;
    s32 n;
    MenuItem *m0, *m1, *m2, *m3, *m4, *m5, *m6, *m7, *m8, *m9, *m10;

    freeSpriteGroup(D_80083AF0);
    if (arg0 == (Panel *)D_80089C70) {
        if (D_80082760 != 0) {
            resetPlayerTables(0);
        }
        D_8007E4E0 = D_8007DA40;
        D_8007DA40 = D_8007E4E0 + 1;
        initRandomPlayerRec(&D_8007DA48[D_8007E4E0]);
        setPlayerName(D_8007DA48[D_8007E4E0].name, D_80076624);
        textSetCharPadded(D_8007DA48[D_8007E4E0].name, D_8007DA40 + 0x30, -1);
        D_80081AD0[D_8007E4E0] = &D_8007F618[D_8007E4E0];
        packPlayerRecord(&D_8007F618[D_8007E4E0], &D_8007DA48[D_8007E4E0], 1);
        arg0->unk30 = D_8007662C;
    } else {
        p = &D_8007DA48[D_8007E4E0];
        p->value = p->vtable[1].fn((u8 *)p + p->vtable[1].delta, p, 0);
        arg0->unk30 = D_8007663C;
    }
    emptyPinCountdownHook(D_8008CB50);
    func_8003875C(D_8008CB50, 1);
    func_80038924(D_8008CB50, 0);
    items = D_80081CE8;
    D_80092788[0] = 0;
    n = 0;
    initMenuItem(&items[n], D_80076648, D_8007DA48[D_8007E4E0].name, 0x13, 0);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076650, D_8007DA48[D_8007E4E0].f198, 0x13, 0);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_8007665C, D_8007DA48[D_8007E4E0].f1A8, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076668, D_8007DA48[D_8007E4E0].f128, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076670, D_8007DA48[D_8007E4E0].f118, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076678, D_8007DA48[D_8007E4E0].f148, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076684, D_8007DA48[D_8007E4E0].f138, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_8007668C, D_8007DA48[D_8007E4E0].f158, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_80076698, D_8007DA48[D_8007E4E0].f168, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_800766A0, D_8007DA48[D_8007E4E0].f178, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    initMenuItem(&items[n], D_800766A8, D_8007DA48[D_8007E4E0].f188, 0x13, D_80013404);
    n++;
    items[n-1].unk28 = 1;
    if (D_80082760 != 0) {
        arg0->unk34 = D_80083110;
    } else {
        arg0->unk34 = D_800836F0;
    }
    func_80023E08(arg0, 0x55, 9, 0xFE, n);
}
