extern s32 pakErrors[];

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x64];
    s32 unk6C[4];
    s32 unk7C[4];
    s32 unk8C;
} PakScreen;

void func_8004005C(PakScreen *arg0) {
    s32 i;

    arg0->unk8C = 0;
    arg0->unk4 = 0;
    for (i = 0; i < 4; i++) {
        arg0->unk7C[i] = 0;
        switch (pakErrors[i]) {
        case 0:
        case 2:
        case 9:
            arg0->unk6C[i] = 3;
            if (arg0->unk8C == -1) {
                arg0->unk8C = i;
            }
            break;
        case 1:
            arg0->unk6C[i] = 0;
            break;
        case 7:
            arg0->unk6C[i] = 1;
            break;
        default:
            arg0->unk6C[i] = -2;
            break;
        }
    }
}
