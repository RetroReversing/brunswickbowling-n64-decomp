#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 d[0x200]; } Palette;
typedef struct { u8 d[0x2C0]; } ScoreBlock;
typedef struct {
    s32 type;
    s16 unk4;
    s16 unk6;
    void *unk8;
    u8 padC[0xA];
    s16 width;
    s16 height;
    s16 pad1A;
    u16 *data;
    void *record;
    u16 *palette;
    u8 pad28[0x14];
    void *unk3C;
} Sprite;
typedef struct { s32 unk0; s32 index; } PatternState;
typedef struct { u8 pad0[0x34]; PatternState pattern; } MatchState;
void initTextObject(void *);
void setSpriteFlags(void *, s32, s32);
void *allocObjBuffers(void *, u16);
s32 initSprite(void *, char *, char *, void *);
void setSpriteMode(void *, s32);
void setSpriteScaleFromSize(void *, s16, s16);
void **getScoreRecordBuffer(char *, char *);
void freeScoreRecordBuffer(char *, char *);
void *copyMemory(void *, void *, u32);
void byteSwapHalfwords(void *);
extern s32 oilPatternOrder[];
extern MatchState matchModeState;
extern s32 oilPatternIndex;
extern Sprite D_8008BED0, D_8008BF10, D_8008BF50, D_8008BF90, D_8008BFD0, D_8008C010, countTileBuf, D_8008C190, D_8008C1D0, D_8008C210, D_8008C090, D_8008C050, D_8008C310, D_8008C350, D_8008C450, D_8008C390, D_8008C490, D_8008C4D0, D_8008C590, D_8008C510, D_8008C550, D_8008B808, D_8008B848, D_8008B888, D_8008B8C8, D_8008B908, D_8008B948, D_8008B988, D_8008B9C8, D_8008BA08, D_80089A14, D_80089A54, D_80089AD4, D_80089A94;
extern char D_80078194[], D_8007819C[], D_800781A4[], D_800781AC[], D_800781B4[], D_800781BC[], D_800781C4[], D_800781CC[], D_800781D4[], D_800781DC[], D_800781E8[], D_800781F0[], D_800781F8[], D_80078200[], D_8007820C[], D_80078214[], D_8007821C[], D_80078224[], D_8007822C[], D_80078234[], D_8007823C[], D_80078244[], D_8007824C[], D_80078254[], D_8007825C[], D_80078264[], D_8007826C[], D_80078274[], D_8007827C[], D_80078284[], D_8007828C[], D_80078294[], D_8007829C[], D_800782A4[], D_800782AC[], D_800782B4[], D_800782BC[], D_800782C8[], D_800782D4[], D_800782DC[], D_800782E8[], D_800782F4[], D_80078300[];

typedef struct { u8 pad0[0x2E]; ScoreBlock current; ScoreBlock saved; } ScoreState;

extern ScoreState blinkListHead;
static inline PatternState *patternState(MatchState *match) {
    return &match->pattern;
}

static inline s32 patternIndex(PatternState *state) {
    return state->index;
}

static inline u16 swapRedBlue(u16 color) {
    s32 r = (color >> 11) & 0x1F;
    s32 g = (color >> 6) & 0x1F;
    s32 b = (color >> 1) & 0x1F;
    s32 a = color & 1;
    u16 out = a;
    out |= (b << 11) | (g << 6) | (r << 1);
    return out;
}

static inline void loadScores(ScoreState *state, void **record) {
    copyMemory(&state->saved, *record, 0x2C0);
    byteSwapHalfwords(state);
}

static inline void restoreScores(ScoreState *state) {
    state->current = state->saved;
}

/* Sets up the sprites for the round: allocates their buffers, loads the textures by oil pattern, applies the scale and draw modes, and copies the palette to each sprite. */ void func_8003A1C0(void) {
    Sprite palSprite;
    Sprite scratchSprite;
    u16 *palDest[7];
    s32 i;
    u16 *pixels;

    initTextObject(&palSprite);
    initTextObject(&scratchSprite);
    setSpriteFlags(&D_8008BED0, 0x18, 1);
    palDest[0] = allocObjBuffers(&D_8008BED0, 2);
    setSpriteFlags(&D_8008BF10, 0x18, 1);
    palDest[1] = allocObjBuffers(&D_8008BF10, 2);
    setSpriteFlags(&D_8008BF50, 0x18, 1);
    palDest[2] = allocObjBuffers(&D_8008BF50, 9);
    setSpriteFlags(&D_8008BF90, 0x18, 1);
    palDest[3] = allocObjBuffers(&D_8008BF90, 2);
    setSpriteFlags(&D_8008BFD0, 0x18, 1);
    palDest[4] = allocObjBuffers(&D_8008BFD0, 2);
    setSpriteFlags(&D_8008C010, 0x18, 1);
    palDest[5] = allocObjBuffers(&D_8008C010, 9);
    setSpriteFlags(&countTileBuf, 0x18, 1);
    palDest[6] = allocObjBuffers(&countTileBuf, 1);
    initSprite(&D_8008C190, D_80078194, D_8007819C, 0);
    initSprite(&D_8008C1D0, D_800781A4, D_8007819C, 0);
    initSprite(&D_8008C210, D_800781AC, D_8007819C, 0);
    initSprite(&countTileBuf, D_800781B4, D_8007819C, 0);
    setSpriteMode(&countTileBuf, 1);
    initSprite(&D_8008C090, D_800781BC, D_8007819C, 0);
    initSprite(&D_8008C050, D_800781C4, D_8007819C, 0);
    if (oilPatternIndex == 0xE) {
    initSprite(&D_8008C310, D_800781CC, D_8007819C, 0);
    } else {
    initSprite(&D_8008C310, D_800781D4, D_8007819C, 0);
    }
    setSpriteScaleFromSize(&D_8008C310, 0x46, 0xA7);
    setSpriteMode(&D_8008C310, 1);
    initSprite(&D_8008C350, D_800781DC, D_8007819C, 0);
    setSpriteMode(&D_8008C350, 1);
    initSprite(&D_8008C450, D_800781E8, D_8007819C, 0);
    setSpriteMode(&D_8008C450, 1);
    initSprite(&D_8008C390, D_800781F0, D_8007819C, 0);
    setSpriteMode(&D_8008C390, 1);
    initSprite(&D_8008C490, D_800781F8, D_8007819C, 0);
    initSprite(&D_8008C4D0, D_800781F8, D_8007819C, 0);
    setSpriteMode(&D_8008C490, 1);
    setSpriteMode(&D_8008C4D0, 1);
    initSprite(&D_8008C590, D_80078200, D_8007819C, 0);
    initSprite(&D_8008C510, D_8007820C, D_8007819C, 0);
    setSpriteScaleFromSize(&D_8008C510, 0x9E, D_8008C510.height);
    setSpriteMode(&D_8008C510, 2);
    initSprite(&D_8008C550, D_80078214, D_8007819C, 0);
    setSpriteScaleFromSize(&D_8008C550, 0x9E, D_8008C550.height);
    setSpriteMode(&D_8008C550, 2);
    initSprite(&D_8008B808, D_8007821C, D_8007819C, 0);
    initSprite(&D_8008B848, D_80078224, D_8007819C, 0);
    initSprite(&D_8008B888, D_8007822C, D_8007819C, 0);
    initSprite(&D_8008B8C8, D_80078234, D_8007819C, 0);
    initSprite(&D_8008B908, D_8007823C, D_8007819C, 0);
    initSprite(&D_8008B948, D_80078244, D_8007819C, 0);
    initSprite(&D_8008B988, D_8007824C, D_8007819C, 0);
    initSprite(&D_8008B9C8, D_80078254, D_8007819C, 0);
    initSprite(&D_8008BA08, D_8007825C, D_8007819C, 0);
    initSprite(&D_80089A14, D_80078264, D_8007819C, 0);
    initSprite(&D_80089A54, D_8007826C, D_8007819C, 0);
    initSprite(&D_80089AD4, D_80078274, D_8007819C, 0);
    initSprite(&D_80089A94, D_8007827C, D_8007819C, 0);
    if (oilPatternOrder[patternIndex(patternState(&matchModeState))] == 0) {
        loadScores(&blinkListHead, getScoreRecordBuffer(D_80078284, D_8007828C));
    }
    if (oilPatternOrder[patternIndex(patternState(&matchModeState))] == 1) {
        loadScores(&blinkListHead, getScoreRecordBuffer(D_80078294, D_8007828C));
    }
    if (oilPatternOrder[patternIndex(patternState(&matchModeState))] == 2) {
        loadScores(&blinkListHead, getScoreRecordBuffer(D_8007829C, D_8007828C));
    }
    if (oilPatternOrder[patternIndex(patternState(&matchModeState))] == 3) {
        loadScores(&blinkListHead, getScoreRecordBuffer(D_800782A4, D_8007828C));
    }
    if (oilPatternOrder[patternIndex(patternState(&matchModeState))] == 4) {
        loadScores(&blinkListHead, getScoreRecordBuffer(D_800782AC, D_8007828C));
    }
    restoreScores(&blinkListHead);
    initSprite(&D_8008BF10, D_800782B4, D_8007819C, 0);
    initSprite(&D_8008BF50, D_800782BC, D_8007819C, 0);
    initSprite(&D_8008BED0, D_800782C8, D_8007819C, 0);
    initSprite(&D_8008BFD0, D_800782D4, D_8007819C, 0);
    initSprite(&D_8008C010, D_800782DC, D_8007819C, 0);
    initSprite(&D_8008BF90, D_800782E8, D_8007819C, 0);
    initSprite(&scratchSprite, D_800782F4, D_8007819C, 0);
    freeScoreRecordBuffer(D_80078300, D_8007819C);
    initSprite(&palSprite, D_80078300, D_8007819C, 0);
    pixels = palSprite.data;
    for (i = 0; i < 0x100; i++) {

        if (pixels[i] == 1) {
            pixels[i] = 0;
        }
        pixels[i] = swapRedBlue(pixels[i]);
    }
    *(Palette *) palDest[0] = *(Palette *) palSprite.data;
    *(Palette *) palDest[1] = *(Palette *) palSprite.data;
    *(Palette *) palDest[2] = *(Palette *) palSprite.data;
    *(Palette *) palDest[3] = *(Palette *) palSprite.data;
    *(Palette *) palDest[4] = *(Palette *) palSprite.data;
    *(Palette *) palDest[5] = *(Palette *) palSprite.data;
    *(Palette *) palDest[6] = *(Palette *) countTileBuf.palette;
}

