s32 func_80039738();
s32 func_80042A1C();
s32 func_80045278();
s32 func_8004684C();
s32 func_8004EA00();
s32 func_8004FC64();
s32 osPfsRepairId();
extern char D_80077968[];
extern char D_8007797C[];
extern char D_80077994[];
extern char D_800779A4[];
extern char D_800779BC[];
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern char D_8008CEB0[];
extern char D_8008CEEC[];
extern char D_8008ED80[];
extern char D_8009CE10[];
extern u16 pressedButtons;
extern char D_8009D630[];

s32 func_80034918(s32 arg0) {
    s32 s0;
    s32 s1;
    s32 s3;
    s32 s4;
    s32 fp;
    s32 r;

    fp = 0;
    s4 = 1;
    for (;;) {
        s3 = 0;
        s1 = 0;
        if (osPfsRepairId(arg0 * 0x68 + D_8009D630) == 0) {
            s3 = 1;
        } else if (fp != 0) {
            s1 = 1;
        } else {
            r = func_8004FC64(arg0);
            if (r == 2) {
                D_80083BA4 = r;
                D_80083BA0 = 1;
                return 1;
            }
            fp = 1;
            if (s4 == 1) {
                continue;
            }
            return s3;
        }
        func_8004EA00(D_8009CE10, 0, 0, 0, 1);
        func_80045278(D_8008ED80, 0);
        s0 = 0;
        do {
            switch (s1) {
            case 0:
                func_80039738(D_8008CEEC, 7, 1, 0x140, 0x73, D_80077968);
                func_80039738(D_8008CEEC, 5, 0, 0x64, 0x87, D_8007797C);
                break;
            case 1:
                func_80039738(D_8008CEEC, 7, 1, 0x140, 0x73, D_80077994);
                func_80039738(D_8008CEEC, 5, 0, 0x64, 0x87, D_800779A4);
                func_80039738(D_8008CEEC, 5, 0, 0x64, 0x9B, D_8007797C);
                func_80039738(D_8008CEB0, 7, 0, 0xA0, 0xAF, D_800779BC);
                break;
            }
            func_80042A1C(D_8008ED80);
            s0++;
        } while (s0 < 2);
        s0 = 0;
        do {
            switch (s1) {
            case 0:
                s0 = 1; if (pressedButtons & 0x4000) {
                    s4 = 0;
                }
                break;
            case 1:
                if (pressedButtons & 0x8000) {
                    s0 = 1;
                    s4 = 1;
                    s3 = 0;
                }
                if (pressedButtons & 0x4000) {
                    s0 = 1;
                    s4 = 0;
                    s3 = 0;
                }
                break;
            }
            func_8004684C(1);
        } while (s0 == 0);
        if (s4 == 1) {
            s3 = 0;
            continue;
        }
        return s3;
    }
}
