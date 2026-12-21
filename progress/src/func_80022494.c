void listInsertAfter(s32, s32 *);
typedef struct { s32 a; s32 b; } H;
void func_80022494(s32 arg0, s32 arg1) {
    H v, x, w, z, y;
    s32 t;
    x.a = arg1;
    y.a = arg1;
    z.a = arg1;
    t = arg0 + 8;
    listInsertAfter(arg1, &t);
    w.a = z.a;
    v.a = x.a;
}
