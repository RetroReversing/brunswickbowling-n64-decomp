#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { u8 pad0[0x16]; u16 u16_16; u16 u16_18; u8 pad1A[2]; s32 s32_1C; u8 pad20[4]; s32 s32_24; } SrcRec;

s32 initSprite(void *, s32, s32 *, void *); /* extern */
s32 strcasecmp(s32, s32 *);              /* extern */
extern s32 fontBank;
extern s32 D_80078108;
extern s32 D_80078114;
extern s32 D_8007811C;
extern SrcRec currentFont;
extern s32 *D_8008DBEC;

/* Loads the named font sprite bank and fills the font header, with per-size metrics for tinyfont, bigfont and hugefont, then computes the largest glyph span over the 96 glyphs. */ void func_8003933C(void *font, s32 fontName, s32 glyphTable) {
    s32 glyphSpan;
    s32 i;
    u32 index;
    void *glyph;

    D_8008DBEC = (s32 *)&currentFont;
    initSprite(&currentFont, fontName, &fontBank, 0);
    if (currentFont.s32_1C != 0) {
        (*(u16 *)((s8 *)font + 0x14)) = (u16) currentFont.u16_16;
        (*(u16 *)((s8 *)font + 0x16)) = (u16) currentFont.u16_18;
        (*(s32 *)((s8 *)font + 0x18)) = (s32) currentFont.s32_1C;
        (*(s32 *)((s8 *)font + 0x1C)) = (s32) currentFont.s32_24;
        if (strcasecmp(fontName, &D_80078108) == 0) {
            (*(s32 *)((s8 *)font + 0xC)) = 0x11;
            (*(s32 *)((s8 *)font + 0x10)) = 2;
            (*(s16 *)((s8 *)font + 0x20)) = 0x1A9;
            (*(s16 *)((s8 *)font + 0x22)) = 0x1A9;
            (*(s16 *)((s8 *)font + 0x2A)) = 8;
            (*(s16 *)((s8 *)font + 0x2C)) = 8;
            goto block_7;
        }
        if (strcasecmp(fontName, &D_80078114) == 0) {
            (*(s32 *)((s8 *)font + 0xC)) = 0x15;
            (*(s32 *)((s8 *)font + 0x10)) = 3;
            (*(s16 *)((s8 *)font + 0x20)) = 0x17A;
            (*(s16 *)((s8 *)font + 0x22)) = 0x17A;
            (*(s16 *)((s8 *)font + 0x24)) = 0x126;
            (*(s16 *)((s8 *)font + 0x2A)) = 0xA;
            (*(s16 *)((s8 *)font + 0x2C)) = 0xA;
            (*(s16 *)((s8 *)font + 0x2E)) = 0xA;
            goto block_7;
        }
        if (strcasecmp(fontName, &D_8007811C) == 0) {
            (*(s32 *)((s8 *)font + 0xC)) = 0x1A;
            (*(s32 *)((s8 *)font + 0x10)) = 5;
            (*(s16 *)((s8 *)font + 0x20)) = 0x138;
            (*(s16 *)((s8 *)font + 0x22)) = 0x138;
            (*(s16 *)((s8 *)font + 0x24)) = 0x138;
            (*(s16 *)((s8 *)font + 0x26)) = 0x138;
            (*(s16 *)((s8 *)font + 0x28)) = 0xD0;
            (*(s16 *)((s8 *)font + 0x2A)) = 0xC;
            (*(s16 *)((s8 *)font + 0x2C)) = 0xC;
            (*(s16 *)((s8 *)font + 0x2E)) = 0xC;
            (*(s16 *)((s8 *)font + 0x30)) = 0xC;
            (*(s16 *)((s8 *)font + 0x32)) = 0xC;
block_7:
        }
        i = 0;
        (*(s8 *)((s8 *)font + 4)) = 0;
        (*(s8 *)((s8 *)font + 5)) = 0;
        (*(s32 *)((s8 *)font + 0)) = glyphTable;
        (*(s32 *)((s8 *)font + 8)) = 0;
loop_9:
        index = i & 0xFF;
        if (index < 0x60U) {
            glyph = (index * 8) + (*(s32 *)((s8 *)font + 0));
            glyphSpan = (*(u8 *)((s8 *)glyph + 4)) + (*(u8 *)((s8 *)glyph + 7));
            if ((*(s32 *)((s8 *)font + 8)) < glyphSpan) {
                (*(s32 *)((s8 *)font + 8)) = glyphSpan;
            }
            i += 1;
            goto loop_9;
        }
    }
}

