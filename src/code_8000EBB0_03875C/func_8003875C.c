#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s16 *colors;
    u8 pad18[4];
    u16 ncolors;
    u8 pad1E[2];
} Texture;

typedef struct {
    u8 pad0[0x10];
    u32 count;
    u8 pad14[0x1C];
    Texture *textures;
} Model;

typedef struct {
    u8 pad0[0xC8];
    Model *model;
} Object;

typedef struct {
    u8 pad0[0x19];
    u8 ball;
} Player;

extern Object animFileBuf;
extern Player *playerEntries[];
extern s32 currentPlayer;
extern s32 oilPatternIndex;
extern char D_80077FF8[];
void releaseAndFlushSlot(s32);
void getSlotLabel(s32, char *, s32 *, s32 *);
char *strcpy(char *, const char *);
void appendString(char *, char *);
void loadObject(Object *, char *, s32, s32, s32);
void setObjectPos(Object *, f32, f32, f32);
void setObjectTilt(Object *, f32);
void dumpHeapRecords(void);

/* Releases the old lane object and loads the one for the current player's ball. The alt view adds a suffix, positions and tilts the object. Otherwise, under oil pattern 14, it darkens each texture color. */ void func_8003875C(s32 slot, s32 altView)
{
    char name[0x10];
    char label[8];
    s32 labelWidth;
    s32 labelHeight;
    u32 texIdx;
    s32 colorIdx;
    Player **table;

    table = playerEntries;
    releaseAndFlushSlot(slot);
    getSlotLabel(table[currentPlayer]->ball, label, &labelWidth, &labelHeight);
    strcpy(name, label);
    if (altView != 0) {
        appendString(name, D_80077FF8);
    }
    loadObject(&animFileBuf, name, 1, 1, 1);
    if (altView != 0) {
        setObjectPos(&animFileBuf, -365.0f, 380.0f, 800.0f);
        setObjectTilt(&animFileBuf, 1.5707964f);
    } else if (oilPatternIndex == 0xE) {
        texIdx = 0;
        while (1) {
            s16 *colors;

            if (texIdx >= animFileBuf.model->count) {
                break;
            }
            colors = animFileBuf.model->textures[texIdx].colors;

            for (colorIdx = 0; colorIdx < animFileBuf.model->textures[texIdx].ncolors; colorIdx++) {
                u16 c = colors[colorIdx];
                s16 r = ((colors[colorIdx] & 0xF800) >> 11) - 4;
                s16 g = (c & 0x7C0) >> 6;
                s32 b = (c & 0x3E) >> 1;

                if (r < 0) {
                    r = 0;
                }
                g -= 4;
                if (g < 0) {
                    g = 0;
                }
                r <<= 11;
                g <<= 6;
                colors[colorIdx] = (c & 1) | (g | (r | b));
            }
            texIdx++;
        }
    }
    dumpHeapRecords();
}

