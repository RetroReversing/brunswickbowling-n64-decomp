#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x;
    f64 y;
    f64 z;
} Vec;

typedef struct {
    u8 pad0[0xB0];
    Vec *pos;
    u8 padB4[0x18];
} Sprite;

typedef struct {
    u8 pad0[0x18];
    f64 x;
    u8 pad20[0x10];
    f64 z;
} Obj;

typedef struct {
    u8 pad0[0x38];
    u8 b38;
} Options;

void pushObjectSlot(Obj *obj, s32 slot);
void mirrorSpritePose(Obj *obj, s32 index);
s32 isBallPathOnLane(Obj *obj, Sprite *sprite);
s32 isBallInLane(Obj *obj, Sprite *sprite);
void stepSpriteMotion(Sprite *sprite);
void setDrawPass(s32 pass);
void setDrawFlag(s32 flag);

extern Options *activeCameraPtr;
extern s32 D_80082688;
extern s32 D_80082D60;
extern s32 oilPatternIndex;
extern s32 randomDelayTable[];
extern s32 D_80095B04;
extern s32 D_80095B08;
extern s32 D_80095B0C;
extern s32 D_80095B20;
extern s32 D_8008ED34;
extern s32 D_8008ED38;
extern s32 D_8008ED3C;
extern s32 D_8008ED44;
extern s32 D_8008ED48;
extern s32 D_8008ED4C;
extern s32 D_8008ED50;
extern s32 D_8008ED54;
extern s32 D_8008ED58;
extern s32 D_8008ED5C;
extern s32 D_8008ED60;
extern s32 D_8008ED64;
extern s32 D_8008ED68;
extern s32 D_8008ED6C;
extern s32 D_8008ED70;
extern s32 D_8008ED74;
extern s32 D_8008ED78;
extern Sprite D_80090C9C[];
extern Sprite D_800933A8[];
extern Sprite D_800904A4[];
extern Sprite D_80091494[];
extern Sprite D_80091C8C[];
extern Sprite D_80092484[];
extern Sprite D_80092550[];
extern Sprite D_8009261C[];
extern Sprite animFileBuf[];
extern Sprite D_80093078[];
extern Sprite D_80093144[];
extern Sprite D_80093540[];
extern Sprite D_80093870[];
extern Sprite D_80093C6C[];
extern Sprite D_80094068[];
extern Sprite D_800942CC[];
extern Sprite D_80094530[];
extern Sprite D_800946C8[];
extern Sprite D_80094860[];
extern Sprite D_80094C5C[];
extern Sprite D_80094D28[];
extern Sprite D_80095058[];
extern Sprite D_80095124[];
extern Sprite D_800951F0[];
extern Sprite D_800952BC[];
extern Sprite D_80095388[];
extern Sprite D_80095454[];
extern Sprite D_800955EC[];
extern Sprite D_80095784[];
extern Sprite D_8009591C[];

static __inline__ void isHidden(Obj *obj, Sprite *sprite, s32 *out) {
    if (sprite->pos->y >= 6.0) {
        *out = 1;
    } else {
        *out = isBallPathOnLane(obj, sprite);
    }
}

/* Steps the lane, pin and ball sprite motion for the current camera view. The ball path shows the ball and shadow sprites, and the other views step the lane and pin sprites in draw-pass order. */ void func_80043A2C(Obj *obj) {
    s32 hidden[10];
    s32 i;
    s32 j;
    s32 k;
    s32 side;
    s32 all;
    f64 d;
    Vec *pos;

    if (D_80082D60 == 0) {
        D_80095B20 = 1;
        pushObjectSlot(obj, 0);
        side = 0;
        if (oilPatternIndex < 15) {
            side = oilPatternIndex >= 5;
        }
        all = oilPatternIndex == 14;
        if (!((activeCameraPtr->b38 >> 6) & 1)) {
            if (side != 0) {
            setDrawPass(0x20);
            if (D_8008ED5C != 0) {
                for (i = 0; i < D_80095B04; i++) {
                    stepSpriteMotion(&D_80093078[i]);
                }
            }
            if (D_8008ED60 != 0) {
                for (i = 0; i < D_80095B0C; i++) {
                    stepSpriteMotion(&D_80095784[i]);
                }
            }
            setDrawPass(0x40);
            for (i = 9; i >= 0; i--) {
                if (all != 0) {
                    pushObjectSlot(obj, randomDelayTable[i]);
                }
                stepSpriteMotion(&D_80091C8C[i]);
            }
            if (all != 0) {
                pushObjectSlot(obj, 0);
            }
            for (i = 0; i < D_80095B04 - 1; i++) {
                stepSpriteMotion(&D_800942CC[i]);
            }
            stepSpriteMotion(&D_80095454[0]);
            stepSpriteMotion(&D_80092550[0]);
            setDrawPass(0x30);
            for (i = 0; i < D_80095B04; i++) {
                stepSpriteMotion(&D_80093540[i]);
            }
            setDrawPass(0x10);
            if (D_8008ED6C != 0) {
                for (i = 0; i <= D_80095B04; i++) {
                    stepSpriteMotion(&D_80093870[i]);
                }
            }
            setDrawPass(0x20);
            if (D_8008ED68 != 0) {
                for (i = 0; i < D_80095B0C; i++) {
                    stepSpriteMotion(&D_8009591C[i]);
                }
            }
            if (side != 0 && D_8008ED3C != 0) {
                stepSpriteMotion(&D_80095124[0]);
            }
            if (D_8008ED54 != 0) {
                stepSpriteMotion(&D_80094C5C[0]);
            }
            if (D_8008ED38 != 0) {
                stepSpriteMotion(&D_800951F0[0]);
            }
            if (D_8008ED50 != 0) {
                for (i = 0; i <= D_80095B04; i++) {
                    stepSpriteMotion(&D_80093C6C[i]);
                }
            }
            setDrawFlag(0);
            setDrawPass(0x10);
            if (D_8008ED58 != 0) {
                for (i = 0; i < 3; i++) {
                    stepSpriteMotion(&D_80094860[i]);
                }
            }
            if (D_8008ED64 != 0) {
                for (i = 0; i < D_80095B04 - 1; i++) {
                    stepSpriteMotion(&D_80094068[i]);
                }
            }
            setDrawPass(0x20);
            setDrawFlag(0xFF);
            if (D_8008ED44 != 0) {
                stepSpriteMotion(&D_800946C8[0]);
            }
            if (D_8008ED70 != 0) {
                stepSpriteMotion(&D_80094530[0]);
                stepSpriteMotion(&D_80094530[1]);
            }
            setDrawPass(0x30);
            setDrawFlag(0);
            for (i = 0; i < D_80095B04; i++) {
                stepSpriteMotion(&D_80094D28[i]);
            }
            setDrawFlag(0xFF);
            setDrawPass(0x10);
            if (D_8008ED4C != 0) {
                stepSpriteMotion(&D_80095058[0]);
            }
            setDrawFlag(0);
            if (D_8008ED78 != 0) {
                for (i = 0; i < D_80095B08; i++) {
                    stepSpriteMotion(&D_800955EC[i]);
                }
            }
            setDrawFlag(0xFF);
            for (i = 9; i >= 0; i--) {
                if (all != 0) {
                    pushObjectSlot(obj, randomDelayTable[i]);
                }
                stepSpriteMotion(&D_80091494[i]);
            }
            if (all != 0) {
                pushObjectSlot(obj, 0);
            }
            if (D_8008ED74 != 0) {
                stepSpriteMotion(&D_800952BC[0]);
                if (D_80082688 == 0) {
                    stepSpriteMotion(&D_80095388[0]);
                }
            }
            setDrawFlag(0);
            if (D_8008ED34 != 0) {
                stepSpriteMotion(&animFileBuf[0]);
            }
            setDrawFlag(0xFF);
            if (D_8008ED48 != 0) {
                stepSpriteMotion(&D_8009261C[0]);
            }
            stepSpriteMotion(&D_80092484[0]);
            } else {
            setDrawPass(0x10);
            setDrawFlag(0);
            if (D_8008ED38 != 0) {
                stepSpriteMotion(&D_800951F0[0]);
            }
            if (D_8008ED54 != 0) {
                stepSpriteMotion(&D_80094C5C[0]);
            }
            if (D_8008ED58 != 0) {
                for (i = 0; i < 3; i++) {
                    stepSpriteMotion(&D_80094860[i]);
                }
            }
            setDrawFlag(0xFF);
            setDrawPass(0x20);
            if (D_8008ED5C != 0) {
                for (i = 0; i < D_80095B04; i++) {
                    stepSpriteMotion(&D_80093078[i]);
                }
            }
            setDrawPass(0x40);
            for (i = 9; i >= 0; i--) {
                if (all != 0) {
                    pushObjectSlot(obj, randomDelayTable[i]);
                }
                stepSpriteMotion(&D_80091C8C[i]);
            }
            if (all != 0) {
                pushObjectSlot(obj, 0);
            }
            for (i = 0; i < D_80095B04 - 1; i++) {
                stepSpriteMotion(&D_800942CC[i]);
            }
            stepSpriteMotion(&D_80095454[0]);
            stepSpriteMotion(&D_80092550[0]);
            setDrawPass(0x30);
            for (i = 0; i < D_80095B04; i++) {
                stepSpriteMotion(&D_80093540[i]);
            }
            setDrawPass(0x10);
            if (D_8008ED6C != 0) {
                for (i = 0; i <= D_80095B04; i++) {
                    stepSpriteMotion(&D_80093870[i]);
                }
            }
            setDrawPass(0x20);
            if (D_8008ED68 != 0) {
                for (i = 0; i < D_80095B0C; i++) {
                    stepSpriteMotion(&D_8009591C[i]);
                }
            }
            if (side != 0 && D_8008ED3C != 0) {
                stepSpriteMotion(&D_80095124[0]);
            }
            if (D_8008ED50 != 0) {
                for (i = 0; i <= D_80095B04; i++) {
                    stepSpriteMotion(&D_80093C6C[i]);
                }
            }
            setDrawFlag(0);
            setDrawPass(0x10);
            if (D_8008ED64 != 0) {
                for (i = 0; i < D_80095B04 - 1; i++) {
                    stepSpriteMotion(&D_80094068[i]);
                }
            }
            setDrawPass(0x20);
            setDrawFlag(0xFF);
            if (D_8008ED44 != 0) {
                stepSpriteMotion(&D_800946C8[0]);
            }
            setDrawPass(0x30);
            setDrawFlag(0);
            for (i = 0; i < D_80095B04; i++) {
                stepSpriteMotion(&D_80094D28[i]);
            }
            setDrawFlag(0xFF);
            setDrawPass(0x10);
            if (D_8008ED4C != 0) {
                stepSpriteMotion(&D_80095058[0]);
            }
            setDrawFlag(0);
            if (D_8008ED78 != 0) {
                for (i = 0; i < D_80095B08; i++) {
                    stepSpriteMotion(&D_800955EC[i]);
                }
            }
            setDrawFlag(0xFF);
            for (i = 9; i >= 0; i--) {
                if (all != 0) {
                    pushObjectSlot(obj, randomDelayTable[i]);
                }
                stepSpriteMotion(&D_80091494[i]);
            }
            if (all != 0) {
                pushObjectSlot(obj, 0);
            }
            if (D_8008ED74 != 0) {
                stepSpriteMotion(&D_800952BC[0]);
                if (D_80082688 == 0) {
                    stepSpriteMotion(&D_80095388[0]);
                }
            }
            setDrawFlag(0);
            if (D_8008ED34 != 0) {
                stepSpriteMotion(&animFileBuf[0]);
            }
            setDrawFlag(0xFF);
            if (D_8008ED48 != 0) {
                stepSpriteMotion(&D_8009261C[0]);
            }
            stepSpriteMotion(&D_80092484[0]);
            }
        } else {
            setDrawPass(0x10);
            setDrawFlag(0);
            stepSpriteMotion(&D_800933A8[0]);
            stepSpriteMotion(&D_800933A8[1]);
            setDrawFlag(0xFF);
            j = 0;
            while (1) {
                if (j >= 10) {
                    break;
                }
                Sprite *ball = &D_800904A4[j];
                Sprite *shadow = &D_80090C9C[j];

                isHidden(obj, ball, &hidden[j]);
                if (hidden[j] == 0 && isBallInLane(obj, shadow) != 0) {
                    if (all != 0) {
                        mirrorSpritePose(obj, randomDelayTable[j]);
                    } else {
                        mirrorSpritePose(obj, 0);
                    }
                    stepSpriteMotion(shadow);
                }
                j++;
            }
            pos = D_80092484[0].pos;
            d = pos->z - 189.046875;
            if (d < 0.0 && -obj->x > -obj->z) {
                d = pos->x;
                if (d >= 0.0 && d < 10.375) {
                    mirrorSpritePose(obj, 0);
                    stepSpriteMotion(&D_80092550[0]);
                }
            }
            setDrawPass(0x50);
            pushObjectSlot(obj, 0);
            if (D_8008ED5C != 0) {
                stepSpriteMotion(&D_80093144[0]);
                stepSpriteMotion(&D_80093144[1]);
            }
            setDrawPass(0x30);
            if (D_8008ED6C != 0) {
                setDrawFlag(0);
                stepSpriteMotion(&D_80093870[0]);
                stepSpriteMotion(&D_80093870[1]);
                stepSpriteMotion(&D_80093870[2]);
                stepSpriteMotion(&D_80093870[3]);
                setDrawFlag(0xFF);
            }
            setDrawPass(0x10);
            if (D_8008ED50 != 0) {
                for (i = 0; i <= D_80095B04; i++) {
                    stepSpriteMotion(&D_80093C6C[i]);
                }
            }
            setDrawPass(0x10);
            if (D_8008ED74 != 0) {
                stepSpriteMotion(&D_800952BC[0]);
                stepSpriteMotion(&D_80095388[0]);
            }
            k = 0;
            while (1) {
                if (k >= 10) {
                    break;
                }
                Sprite *ball = &D_800904A4[k];

                if (hidden[k] == 0) {
                    if (all != 0) {
                        pushObjectSlot(obj, randomDelayTable[k]);
                    }
                    stepSpriteMotion(ball);
                }
                k++;
            }
            if (all != 0) {
                pushObjectSlot(obj, 0);
            }
            if (D_80092484[0].pos->y < 0.5) {
                stepSpriteMotion(&D_80092484[0]);
            }
        }
    }
}

