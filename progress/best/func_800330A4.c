#define WORD(p) (*(s32 *)(p))
#define FLD(p, o) (*(s32 *)((char *)(p) + (o)))
#define BYTE(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define HALF(p, o) (*(s16 *)((char *)(p) + (o)))

s32 func_8000EC00();
s32 func_800149E4();
s32 func_80016604();
s32 listInsertAfter();
s32 func_80024834();
s32 func_8002AAC0();
s32 func_8002E428();
s32 func_80032744();
s32 func_80032870();
s32 func_80037264();
s32 func_8003AEBC();
s32 func_800452EC();
extern s32 currentPlayer;
extern char playerNameTable[];
extern char D_800827A4[];
extern char D_80089830[];
extern char D_8008ABE0[];
extern char D_8008B470[];
extern char D_8008BA48[];
extern char D_8008BA50[];
extern char D_8008BA58[];
extern char D_8008BA60[];
extern char D_8008BA68[];
extern char D_8008BA70[];
extern char D_8008BA78[];
extern char D_8008BA80[];
extern char D_8008BA88[];
extern char D_8008BA90[];
extern char D_8008ED80[];
extern s16 D_8008F098;
extern s32 D_80092524;
extern s32 D_800925F0;
extern s32 D_800926BC;
extern s32 D_80092788;

typedef struct {
    void *p;
    s32 pad;
} Slot;

void func_800330A4(void *arg0) {
    Slot slot[4];
    void *sp40;
    void *t;
    char *q;
    char *b;
    char *c;

    *(void ***)((char *)*(void **)arg0 + 4) = *(void ***)((char *)arg0 + 4);
    *(void **)*(void ***)((char *)arg0 + 4) = *(void **)arg0;
    t = *(void **)((char *)arg0 + 0x14);
    q = D_8008BA90;
    sp40 = q;
    sp40 = (char *)sp40 + 8;
    slot[0].p = t; slot[3].p = t; slot[2].p = t;
    listInsertAfter(t, &sp40);
    slot[1].p = slot[0].p;
    func_80037264(WORD(D_8008BA48), 0, 1, 0, BYTE(D_8008BA48, 5), 4, slot[2].p);
    func_80037264(WORD(D_8008BA50), 0, 1, 0, BYTE(D_8008BA50, 5), 4);
    func_80037264(WORD(D_8008BA58), 0, 1, 0, BYTE(D_8008BA58, 5), 4);
    func_80037264(WORD(D_8008BA60), 0, 1, 0, BYTE(D_8008BA60, 5), 4);
    func_80037264(WORD(D_8008BA68), 0, 1, 0, BYTE(D_8008BA68, 5), 4);
    func_80037264(WORD(D_8008BA70), 0, 1, 0, BYTE(D_8008BA70, 5), 4);
    func_80037264(WORD(D_8008BA78), 0, 1, 0, BYTE(D_8008BA78, 5), 4);
    func_80037264(WORD(D_8008BA80), 0, 1, 0, BYTE(D_8008BA80, 5), 4);
    func_80037264(WORD(D_8008BA80), 0, 1, 0, BYTE(D_8008BA80, 6), 4);
    func_80037264(WORD(D_8008BA88), 0, 1, 0, BYTE(D_8008BA88, 5), 4);
    func_8003AEBC(BYTE(FLD(playerNameTable, currentPlayer * 4), 0x1F));
    b = D_8008B470;
    func_8002AAC0(HALF(b, 0x35C));
    func_8000EC00(HALF(b, 0x35E), 1);
    c = D_800827A4;
    func_8000EC00(HALF(c, 0x5AE), 1);
    func_80032870(arg0);
    func_80032744(arg0, 0, 0);
    if (FLD(arg0, 0x320) != 0) {
        D_80092524 = 1;
        D_800925F0 = 1;
    }
    if (FLD(arg0, 0x324) == 0) {
        D_80092788 = 0;
    }
    if (FLD(arg0, 0x328) == 0) {
        D_800926BC = 0;
    }
    if (FLD(arg0, 0x32C) != 0) {
        func_800452EC(D_8008ED80);
    }
    func_800149E4(FLD(arg0, 0x18));
    {
        s32 v = *(s16 *)((char *)arg0 + 0x2F8);
        D_8008F098 = v;
        func_8002E428(D_8008ABE0, v);
    }
    func_80024834(D_80089830, 1);
    func_80016604(D_800827A4);
}
