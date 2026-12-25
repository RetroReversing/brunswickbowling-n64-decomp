extern s32 pakErrors[];

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x64];
    s32 unk6C[4];
    s32 unk7C[4];
    s32 unk8C;
} PakScreen;

/* Clears the controller pak screen state and maps each slot's pakErrors code to a display status (ready, present, or error). */ void initPakSlotStatus(PakScreen *screen) {
    s32 slot;

    screen->unk8C = 0;
    screen->unk4 = 0;
    for (slot = 0; slot < 4; slot++) {
        screen->unk7C[slot] = 0;
        switch (pakErrors[slot]) {
        case 0:
        case 2:
        case 9:
            screen->unk6C[slot] = 3;
            if (screen->unk8C == -1) {
                screen->unk8C = slot;
            }
            break;
        case 1:
            screen->unk6C[slot] = 0;
            break;
        case 7:
            screen->unk6C[slot] = 1;
            break;
        default:
            screen->unk6C[slot] = -2;
            break;
        }
    }
}
