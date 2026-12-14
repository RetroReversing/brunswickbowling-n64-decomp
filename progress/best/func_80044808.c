s32 func_8004217C(s32, s32);
s32 func_80047370(s32 *);
s32 func_80048478(s32);
extern s32 D_800904A4;
extern s32 D_80090C9C;
extern s32 D_800927B4;
extern s32 D_80092880;
extern s32 D_80093078;
extern s32 D_80093870;
extern s32 D_80093C6C;
extern s32 D_800951F0;
extern s32 D_80095454;
extern volatile s32 D_80095B04;
extern s32 D_80095B20;

void func_80044808(s32 arg0) {
    s32 i;

    D_80095B20 = 1;
    func_8004217C(arg0, 0);
    func_80048478(0x20);
    func_80047370(&D_800951F0);
    for (i = 0; i < D_80095B04; i++) {
        func_80047370((s32 *)((u8 *)&D_80093078 + i * 204));
    }
    func_80048478(0x40);
    for (i = 9; i >= 0; i--) {
        func_80047370((s32 *)((u8 *)&D_80090C9C + i * 204));
    }
    func_80047370(&D_80095454);
    func_80048478(0x20);
    for (i = 0; i <= D_80095B04; i++) {
        func_80047370((s32 *)((u8 *)&D_80093870 + i * 204));
    }
    for (i = 0; i <= D_80095B04; i++) {
        func_80047370((s32 *)((u8 *)&D_80093C6C + i * 204));
    }
    func_80048478(0x10);
    func_80047370(&D_800927B4);
    for (i = 0; i < 0xA; i++) {
        func_80047370(&D_80092880);
        func_80047370((s32 *)((u8 *)&D_800904A4 + i * 204));
    }
}
