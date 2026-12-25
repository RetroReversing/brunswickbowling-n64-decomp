#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 currentDrawPass;
extern u8 drawFlag;
extern u16 roundEntryCount;

typedef struct {
    s32 w[20];
} SpriteHead_48578;

typedef struct {
    s32 w[12];
    f32 x, y, z;
    s32 rest[5];
} SpriteBody_48578;

typedef struct {
    SpriteBody_48578 body;
    s16 pass;
    s32 a, b, c, d;
    f32 e;
    s32 f;
} Entry_48578;

extern Entry_48578 *roundEntries;

/* Scales a sprite body by 4 and advances the entry counter. */
static inline void scaleBodyAndCount(SpriteBody_48578 *b) {
    f32 x = b->x * 4.0f;
    f32 y = b->y * 4.0f;
    f32 z = b->z * 4.0f;
    roundEntryCount++;
    b->x = x;
    b->y = y;
    b->z = z;
}

/* Appends a sprite draw entry to the round list (up to 110 entries): draw pass, flags, parameters and a scaled copy of the body. */
void func_80048578(s32 spriteKind, void *bodyData, s32 valueB, s32 valueC, s32 valueD, f32 valueE, s32 valueF) {
    Entry_48578 *entry;
    s32 i = roundEntryCount;

    if (i < 0x6E) {
        roundEntries[i].pass = currentDrawPass;
        if (drawFlag != 0) {
            roundEntries[i].pass = currentDrawPass | 0x8000;
        }
        roundEntries[i].a = spriteKind;
        roundEntries[i].b = valueB;
        roundEntries[i].c = valueC;
        roundEntries[i].d = valueD;
        roundEntries[i].e = valueE;
        roundEntries[i].f = valueF;
        roundEntries[i].body = *(SpriteBody_48578 *)bodyData;
        scaleBodyAndCount(&roundEntries[i].body);
    }
}
