typedef struct { u8 pad[0xA0]; s32 unkA0; u8 pad2[0xCC - 0xA4]; } Rec904A4;
typedef struct { u8 b[0x2C0]; } Block2C0;
typedef struct { u8 pad[0x2E]; Block2C0 current; Block2C0 saved; } State827A4;
extern s8 D_80082D58[];
extern s32 D_8008E9E0;
extern s32 D_80092788[], D_800926BC[], D_80092524[], D_800925F0[];
extern Rec904A4 D_800904A4[];
extern u8 D_80082568[];
extern State827A4 D_800827A4;
extern u8 D_80082D70[];
void setCurrentCamera(void *);
void prepareRoll(void *);

/* Resets the per-round state: clears the round flags and the ten frame records, sets the camera, restores the saved state and prepares the first roll. */ void resetRoundState(s32 *obj) {
    s32 frame = 0;

    D_80082D58[0] = 0;
    obj[5] = 3;
    obj[6] = D_8008E9E0;
    D_80092788[0] = 1;
    D_800926BC[0] = 1;
    D_80092524[0] = 1;
    D_800925F0[0] = 1;
    while (1) {
        if (frame < 10) {
            D_800904A4[frame].unkA0 = 1;
            frame++;
        } else {
            break;
        }
    }
    setCurrentCamera(D_80082568);
    {
        State827A4 *state = &D_800827A4;
        state->current = state->saved;
    }
    prepareRoll(D_80082D70);
}
