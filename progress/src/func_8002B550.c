typedef struct { u8 pad[0x40]; } MenuItem;
typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32); } VEntry;
typedef struct { s32 value; VEntry *vtable; } PosList;
extern MenuItem D_80081CE8[];
extern u8 D_800891B8[][0x10];
extern s32 D_80089D20, D_80089D24, D_80089D28, D_80089D2C, D_80089D30;
extern char D_8008FD78[];
extern char D_80013758[], D_80013490[], D_800134D0[], D_8001373C[], D_800136C0[];
extern char D_80076830[], D_80083744[];
void initMenuItem(void *, s32, void *, s32, void *);
void setObjectPos(void *, f32, f32, f32);
void func_80023E08(void *, s32, s32, s32, s32);

typedef struct { u8 pad[0x30]; void *unk30; void *unk34; s32 unk38; s16 unk3C; } Panel;

void func_8002B550(Panel *arg0) {
    s32 n;
    MenuItem *items;
    PosList *list;
    u8 (*pos)[0x10];

    arg0->unk38 = 0;
    setObjectPos(D_8008FD78, -75.0f, -160.0f, 40.0f);
    n = 3;
    items = D_80081CE8;
    pos = D_800891B8;
    initMenuItem(&items[0], D_80089D20, pos[0], 0xE, D_80013758);
    initMenuItem(&items[1], D_80089D24, pos[1], 0xE, D_80013490);
    initMenuItem(&items[2], D_80089D28, pos[3], 0xE, D_800134D0);
    arg0->unk3C = n;
    initMenuItem(&items[n], D_80089D2C, pos[2], 0xE, D_8001373C);
    n = 5;
    initMenuItem(&items[4], D_80089D30, pos[4], 0xE, D_800136C0);
    arg0->unk30 = D_80076830;
    arg0->unk34 = D_80083744;
    func_80023E08(arg0, 0xA, 0x4A, 0x14A, n);
    list = (PosList *)((u8 *)pos - 8);
    list->value = list->vtable[1].fn((char *)list + list->vtable[1].delta, list, 0);
}
