void func_8004D53C(void *);
s32 func_8004F380(void *, s32, s32, s32);
extern f64 D_80079C00;
extern f64 D_80079C08;
extern f64 D_80079C10;
extern f64 D_80079C18;
extern f32 D_80079C20;
extern u16 D_8009CBD0;
extern u16 D_8009CBE4;
extern void *D_8009CFD0;
extern s32 D_8009CFD4;
extern f32 D_8009CFD8;
extern f32 D_8009CFDC;
extern s32 D_8009DB84;

typedef struct { s32 word; } __attribute__((packed)) UW;
typedef struct { s16 a; s16 b; s16 c; s16 d; } Quad;

void func_8004F498(void) {
    Quad dst;
    Quad src;
    f64 dv;
    f32 cur;
    f32 ft;
    s32 iv;

    cur = D_8009CFD8;
    src.a = 0;
    src.b = 0;
    iv = D_8009DB84;
    dv = (f64) iv;
    src.c = D_8009CBD0 - 1;
    src.d = D_8009CBE4 - 1;
    dst = src;
    if (iv < 0) {
        dv += D_80079C00;
    }
    D_8009CFD8 = (f32) ((f64) cur + (dv * D_80079C08));
    if (D_8009CFDC < D_8009CFD8) {
        D_8009CFD8 = D_8009CFDC;
    }
    ft = (f32) ((D_80079C10 - (f64) (D_8009CFD8 / D_8009CFDC)) * D_80079C18);
    if (D_80079C18 < (f64) ft) {
        ft = D_80079C20;
    }
    func_8004F380(&dst, D_8009CFD4 | ((s32) ft << 0x18), ((UW *)&dst)->word, ((UW *)&dst.c)->word);
    if (D_8009CFD8 == D_8009CFDC) {
        func_8004D53C(D_8009CFD0);
        D_8009CFD0 = NULL;
    }
}
