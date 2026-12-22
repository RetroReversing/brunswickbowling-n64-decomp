extern char D_80082568[];
extern char D_80082D70[];
extern s8 D_80082D58;
extern s32 D_8008E9E0;
void func_800149E4(void *, void *);
void func_80017D3C(void *);
void func_8001B410(s32 *arg0) {
    D_80082D58 = 0;
    arg0[5] = 3;
    arg0[6] = D_8008E9E0;
    func_800149E4(D_80082568, arg0);
    func_80017D3C(D_80082D70);
}
