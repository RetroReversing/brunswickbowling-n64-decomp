#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Roll { s32 a; s16 score; };
class Rack {
public:
    virtual void reset();
    virtual void knock(s16 from, s16 to, void *out);
    virtual s16 standing();
    virtual s32 finished();
    virtual void v5();
    virtual void begin();
    virtual void v7();
    virtual Roll *frame(s32 n);
};
struct Player { u8 pad0[0x44]; Rack *rack; u8 out[4]; };
extern "C" {
extern s32 D_80082760[2];
extern s8 D_8007F647;
extern s16 D_8007F598[], D_8007F5A8[], D_8007F5B8[], D_8007F5C8[], D_8007F5D8[], D_8007F5E8[], D_8007F5F8[], D_8007F608[];
u8 getModeAdjustedPoints(Player *);
void setRandomSeed(s32);
s32 randRange(s32);

/* Simulates one whole game for a player with a seeded RNG: knocks pins roll by roll using per-skill odds until the rack is finished, then returns the tenth frame's score. */
s16 func_80012700(Player *player, u8 *profileCode, s32 frameSalt, s32 rollSalt, s32 matchSalt, s32 startNewGame) {
    s32 rngSeed;
    s32 pointsIndex;

    rngSeed = (profileCode[0] << 8) + profileCode[1] + matchSalt + frameSalt * 0x11 + rollSalt * 0x9D + startNewGame * 0x8FF;
    if (D_80082760[0] != 0) {
        rngSeed += D_80082760[1] * 0x460B;
        rngSeed += D_8007F647 * 0xF0241;
    }
    setRandomSeed(rngSeed);
    player->rack->reset();
    if (startNewGame != 0) {
        player->rack->begin();
    }
    pointsIndex = getModeAdjustedPoints(player);
    while (!player->rack->finished()) {
        s16 nextPins = player->rack->standing();
        s16 standingPins = nextPins;
        switch (nextPins) {
        case 0x7FE0:
            if (randRange(1000) < D_8007F598[pointsIndex]) nextPins = 0;
            else if (randRange(1000) < D_8007F5E8[pointsIndex]) nextPins = 0x200;
            else if (randRange(1000) < D_8007F5F8[pointsIndex]) nextPins = 0x300;
            else if (randRange(1000) < D_8007F608[pointsIndex]) nextPins = 0x380;
            else nextPins = 0x3C0;
            break;
        case 0x200:
            if (randRange(1000) < D_8007F5A8[pointsIndex]) nextPins = 0;
            break;
        case 0x300:
            if (randRange(1000) < D_8007F5B8[pointsIndex]) nextPins = 0;
            else if (randRange(1000) < D_8007F5A8[pointsIndex]) nextPins = 0x200;
            break;
        case 0x380:
            if (randRange(1000) < D_8007F5C8[pointsIndex]) nextPins = 0;
            else if (randRange(1000) < D_8007F5B8[pointsIndex]) nextPins = 0x200;
            else if (randRange(1000) < D_8007F5A8[pointsIndex]) nextPins = 0x300;
            break;
        case 0x3C0:
            if (randRange(1000) < D_8007F5D8[pointsIndex]) nextPins = 0;
            else if (randRange(1000) < D_8007F5C8[pointsIndex]) nextPins = 0x200;
            else if (randRange(1000) < D_8007F5B8[pointsIndex]) nextPins = 0x300;
            else if (randRange(1000) < D_8007F5A8[pointsIndex]) nextPins = 0x380;
            break;
        }
        player->rack->knock(standingPins, nextPins, player->out);
    }
    setRandomSeed(-1);
    return player->rack->frame(9)->score;
}
}
