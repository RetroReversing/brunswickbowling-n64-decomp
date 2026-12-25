#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

/* Drains the score queue: for each queued slot, updates the per-player score bitmaps for every bit that changed, and notifies the prompt when a score is set while a prompt is active. */
void func_8003F8BC(Rec *sync, s32 allowMessages) {
    u16 prevSlot, playerIdx, bitIdx; u16 changedBits; s32 scoreDiff; s32 cur;
    u32 elapsedTicks;
    u16 playerMask; s32 bitMask;
    s32 slotA, slotB;

    prevSlot = (scoreQueueHead + 61) % 62;
    if (blinkTimer >= sync->unk2C) {
        blinkTimer += (u32) ((f32) D_8009DB84 * 16.666666f);
    }
    elapsedTicks = blinkTimer - sync->unk28;
    sync->unk2C = blinkTimer;
    while (1) {
 s32 pad0;
 if (scoreSlotFlags[scoreQueueHead] != 1) break;
        playerIdx = 0; while (1) {
 s32 pad1;
 if (!(playerIdx < 4)) break;
            playerMask = 1<<playerIdx; scoreDiff = playerScores[playerIdx][prevSlot] ^ playerScores[playerIdx][scoreQueueHead]; changedBits = scoreDiff; if (scoreDiff != 0) {

                bitIdx = 0; while (1) {
 s32 pad2;
 if (!(bitIdx < 16)) break;
                    bitMask = 1 << bitIdx;
 if (changedBits & bitMask) {
                        slotA = sync->unk0[bitIdx];
                        slotB = D_8008EAB4[bitIdx];
                        if (playerScores[playerIdx][scoreQueueHead] & bitMask) {
                            if (promptActive()) {
                                if (slotA != 0) scoreBitmap[slotA - 0x200] |= playerMask;
                                if (slotB != 0) scoreBitmap[slotB - 0x200] |= playerMask;
                                if (allowMessages != 0 && sync->unk24 == 0) {
                                    sync->unk20 = playerMask;
                                    dispatchChildMessage(gameState, playerMask, slotB, slotA);
                                }
                            }
                        } else {
                            if (slotA != 0) scoreBitmap[slotA - 0x200] &= ~(playerMask);
                            if (slotB != 0) scoreBitmap[slotB - 0x200] &= ~(playerMask);
                        }
                    }
                    bitIdx++;
                }
            }
            playerIdx++;
        }
        scoreSlotFlags[scoreQueueHead] = 0;
        prevSlot = (prevSlot + 1) % 62;
        scoreQueueHead = (scoreQueueHead + 1) % 62;
    }
    if (blinkTimer < sync->unk28) sync->unk24 = 0;
    if (sync->unk24 != 0 && elapsedTicks < sync->unk24) {
        resetScoreTracking(sync);
    } else {
        sync->unk24 = 0;
    }
}
