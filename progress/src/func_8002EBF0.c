typedef struct { u8 pad[0x5C]; } Sample;
extern s32 D_80089028[];
extern s32 D_8008AB10;
extern s32 D_8007DA40;
extern Sample D_8007F618[];
void accumulateSampleTime(void *);
void func_8002EDE0(void);
void func_8002EBF0(s32 *arg0) {
    s32 i;
    arg0[5] = 0;
    if (D_80089028[0] != 0) {
        func_8002EDE0();
    } else if (D_8008AB10 != 0) {
        for (i = 0; i < D_8007DA40; i++) {
            accumulateSampleTime(&D_8007F618[i]);
        }
    }
}
