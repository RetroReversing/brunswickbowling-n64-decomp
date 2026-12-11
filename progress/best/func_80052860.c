/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void osSpTaskLoad(void *); /* matched callee */
void osSpTaskStartGo(); /* matched callee */
extern s32 D_8009DE10;

typedef struct {
    char pad0[0x2208];
    s32 m2208;
    s32 m220C;
    void *m2210;
} Rec_func_80052860_D_8009FE20;
extern Rec_func_80052860_D_8009FE20 D_8009FE20;

void func_80052860(void *arg0) {
    D_8009DE10 = 0;
    do { D_8009FE20.m2210 = arg0; if (D_8009FE20.m2208 == 0) {
        D_8009FE20.m220C = 1;
        osSpTaskLoad(arg0);
        osSpTaskStartGo(arg0);
    } } while (0);
}
