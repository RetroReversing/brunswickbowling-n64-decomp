#define F(p, o) (*(s32 *)((char *)(p) + (o)))
s32 func_80065110();
s32 func_800680F0();
s32 func_8006B8F0();
s32 func_8006D970();
extern char D_8007A750[];
extern char D_80095D90[];
extern char D_8009CBC0[];
extern const s32 D_8009CBCC;
extern s32 gfxBufferIndex;
extern s32 D_8009CC44;
extern char gfxBufferStart[];
extern const s32 gfxDlCursor;
extern char D_8009CC70[];
extern char D_8009DB88[];
extern char D_800A1FD0[];
extern s32 func_80001068;

void func_8004DE88(void) {
    char *s0;
    char *v1;
    char *a1_1;
    char *a1_2;
    char *tab;
    char *tbl;
    s32 a0;
    s32 a2;
    s32 a3;
    s32 t;

    tbl = gfxBufferStart;
    a2 = gfxBufferIndex * 4;
    a1_1 = D_8009CC70;
    a3 = *(s32 *) (tbl + a2);
    tab = D_80095D90;
    v1 = (char *) &func_80001068 + 0x8;
    s0 = (gfxBufferIndex * 0x88) + a1_1;
    F(s0, 0x10) = 1;
    F(s0, 0x1C) = (s32) ((char *) &func_80001068 + 0xD8) - (s32) v1;
    F(s0, 0x20) = (s32) ((char *) &func_80001068 + 0xD8);
    F(s0, 0x28) = (s32) D_8007A750;
    F(s0, 0x24) = 0x1000;
    F(s0, 0x18) = (s32) v1;
    F(s0, 0x2C) = 0x800;
    F(s0, 0x14) = 0;
    F(s0, 0x40) = a3;
    F(s0, 0x44) = ((gfxDlCursor - a3) >> 3) << 3;
    F(s0, 0x38) = F(tab, 0x28);
    F(s0, 0x3C) = F(tab, 0x2C);
    a1_2 = a1_1 + 0x68;
    a0 = a0 + (s32) a1_2;
    F(s0, 0x30) = F(tab, 0x20);
    F(s0, 0x48) = D_8009CBCC;
    F(s0, 0x34) = 0x400;
    F(s0, 0x4C) = 0xC00;
    F(s0, 0x8) = 0x63;
    F(s0, 0x50) = (s32) D_800A1FD0;
    F(s0, 0x0) = 0;
    F(s0, 0x54) = a0;
    {
      __typeof__((D_8009CBC0 + a2) + 0) callArg = D_8009CBC0 + a2;
      __typeof__((F(tab, 0x20)) + 0) callArg1 = F(tab, 0x20);
      F(s0, 0xC) = *(s32 *) (D_8009CBC0 + a2);
      func_80065110(a0,  a1_2);
    }
    func_800680F0(func_8006B8F0(D_8009DB88), s0, 1);
    if (D_8009CC44 != 0) {
        t = D_8009CC44 - 1;
        D_8009CC44 = t;
        if (t == 0) {
            func_8006D970(0);
        }
    }
}
