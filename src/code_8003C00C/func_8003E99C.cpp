#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef int s32; typedef short s16; typedef unsigned short u16; typedef unsigned char u8;

typedef struct {
    s32 initialized;
    void **names;
    u8 pad8[0x2C];
    void *namesBuf[9];
} SpriteGroup;

typedef struct {
    u8 pad0[0x10];
    s16 x;
    s16 y;
    u8 pad14[2];
    u16 width;
    u16 height;
} Sprite;

void freeSpriteGroup(void *);
int initSprite(void *, void *, void *, void *);
extern s32 spriteTag;
extern s32 D_80078F5C, D_80078F64, D_80078F6C, D_80078F74, D_80078F7C, D_80078F84, D_80078F8C, D_80078F94, D_80078F9C;
extern Sprite D_8008BCD0;
extern Sprite D_8008C250;

/* Once per group, fills in the nine tl_* sprite names, then sets up the tile sprite and centres it on screen. */ void func_8003E99C(SpriteGroup *group) {
    if (group->initialized != 2) {
        freeSpriteGroup(group);
        group->initialized = 2;
        group->names = group->namesBuf;
        group->namesBuf[0] = &D_80078F5C;
        group->namesBuf[1] = &D_80078F64;
        group->namesBuf[2] = &D_80078F6C;
        group->namesBuf[3] = &D_80078F74;
        group->namesBuf[4] = &D_80078F7C;
        group->namesBuf[5] = &D_80078F84;
        group->namesBuf[6] = &D_80078F8C;
        group->namesBuf[7] = &D_80078F94;
        group->namesBuf[8] = &D_80078F9C;
        initSprite(&D_8008C250, group->namesBuf[0], &spriteTag, 0);
        initSprite(&D_8008BCD0, group->namesBuf[0], &spriteTag, 0);
        D_8008BCD0.x = 0x19F - (D_8008BCD0.width >> 1);
        D_8008BCD0.y = 0x64 - (D_8008BCD0.height >> 1);
    }
}

