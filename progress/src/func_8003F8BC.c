typedef struct { s32 unk0; s32 unk4; s32 unk8; u32 unkC; } Prompt;
typedef struct {
    s32 *unk0; u8 pad4[0x1C]; u8 unk20; u8 pad21[3]; u32 unk24; u32 unk28; u32 unk2C;
} Rec;
extern Prompt promptRec;
extern u32 blinkTimer;
extern s32 D_8008EAB4[];
extern u8 scoreBitmap[];
extern u16 playerScores[4][62];
extern s32 scoreSlotFlags[];
extern u16 scoreQueueHead;
extern u32 D_8009DB84;
extern u8 gameState[];
s32 dispatchChildMessage(void *, u8, s32, s32);
void resetScoreTracking();

static inline s32 promptActive(void) {
    Prompt *p = &promptRec;
    if (p->unk4 == 0) {
        p->unkC = blinkTimer;
        return 1;
    }
    p->unk0 = 1;
    return p->unk8 != 0;
}

void func_8003F8BC(Rec *arg0, s32 arg1) {
    u16 prev, i, j;u16 changed; s32 diff; s32 cur;
    u32 elapsed;
 u16 mask; s32 bit;
    s32 a, b;

    prev = (scoreQueueHead + 61) % 62;
    if (blinkTimer >= arg0->unk2C) {
        blinkTimer += (u32) ((f32) D_8009DB84 * 16.666666f);
    }
    elapsed = blinkTimer - arg0->unk28;
    arg0->unk2C = blinkTimer;
    while (1) {
 s32 pad0;
 if (scoreSlotFlags[scoreQueueHead] != 1) break;
        i = 0; while (1) {
 s32 pad1;
 if (!(i < 4)) break;
            mask = 1<<i; diff = playerScores[i][prev] ^ playerScores[i][scoreQueueHead]; changed = diff; if (diff != 0) {

                j = 0; while (1) {
 s32 pad2;
 if (!(j < 16)) break;
                    bit = 1 << j;
 if (changed & bit) {
                        a = arg0->unk0[j];
                        b = D_8008EAB4[j];
                        if (playerScores[i][scoreQueueHead] & bit) {
                            if (promptActive()) {
                                if (a != 0) scoreBitmap[a - 0x200] |= mask;
                                if (b != 0) scoreBitmap[b - 0x200] |= mask;
                                if (arg1 != 0 && arg0->unk24 == 0) {
                                    arg0->unk20 = mask;
                                    dispatchChildMessage(gameState, mask, b, a);
                                }
                            }
                        } else {
                            if (a != 0) scoreBitmap[a - 0x200] &= ~(mask);
                            if (b != 0) scoreBitmap[b - 0x200] &= ~(mask);
                        }
                    }
                    j++;
                }
            }
            i++;
        }
        scoreSlotFlags[scoreQueueHead] = 0;
        prev = (prev + 1) % 62;
        scoreQueueHead = (scoreQueueHead + 1) % 62;
    }
    if (blinkTimer < arg0->unk28) arg0->unk24 = 0;
    if (arg0->unk24 != 0 && elapsed < arg0->unk24) {
        resetScoreTracking(arg0);
    } else {
        arg0->unk24 = 0;
    }
}
