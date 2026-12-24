void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void func_80070E00(void);
void func_800348BC(void *);
extern u8 D_800996A0[];
extern u8 D_8009C090[];

void main(void) {
    func_80070E00();
    osCreateThread(D_800996A0, 1, func_800348BC, 0, D_8009C090, 0xA);
    osStartThread(D_800996A0);
    while (1) {
    }
}
