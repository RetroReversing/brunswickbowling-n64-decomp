#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    s32 m4;
} HudState;

extern HudState D_8008ED80;
extern s32 D_8008D8E8;
extern u8 D_8008B3A4[];
extern u8 D_8008CF28[];
extern char D_80076030[];
extern u8 D_80076304[], D_8007630C[], D_80076318[], D_80076320[], D_80076328[];
extern u8 D_80076330[], D_80076344[], D_8007634C[], D_80076354[];

void func_80030688(void *, s32 *, u8 *);
void func_800307D4(void *, u8, s16 *, u8 **, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *, s32 *, s32 *);
void func_80045200(void *, s32);
void func_80045050(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80039738(void *, s32, s32, s32, s32, void *);
void func_8005978C(char *, const char *, ...);
void func_80025438(void);

void func_8002744C(s32 arg0) {
    u8 ids[0x10];
    char buf[8];
    s32 count;
    s16 number;
    u8 *name;
    s16 valA;
    s16 valB;
    s16 valC;
    s16 valD;
    s16 valE;
    s16 valF;
    s32 unused60;
    s32 highlight;
    s32 saved;
    s32 mode;
    s32 i;
    u8 green = 0x70;
    HudState *hud;
    s32 color;
    s16 ty;

    count = 0xE;
    saved = D_8008D8E8;
    mode = D_8008ED80.m4;
    func_80030688(D_8008B3A4, &count, ids);
    func_80045200(&D_8008ED80, 1);
    D_8008ED80.m4 = 2;
    func_80045050(&D_8008ED80, 0x60, 0x4E, 0, 0x220, 0xB, 0x30, 0x30, 0x30, 0, 0);
    func_80045050(&D_8008ED80, 0, 0x43, 0, 0x106, 8, 0x48, 0xA0, 0x50, 0, 0);
    func_80045050(&D_8008ED80, 0, 0x4B, 0, 0x5C, 0xD, 0x48, 0xA0, 0x50, 0, 0);
    if (arg0 != 0) {
        func_80045050(&D_8008ED80, 0x10A, 0x43, 0, 0x176, 8, 0x48, 0x88, 0xB8, 0, 0);
    } else {
        func_80045050(&D_8008ED80, 0x10A, 0x43, 0, 0x176, 8, 0x90, 0x30, 0, 0, 0);
    }
    D_8008ED80.m4 = mode;
    D_8008D8E8 = 1;
    for (i = 0; ; i++) {
        if (i >= 0xE) goto done;
        hud = &D_8008ED80;
        hud->m4 = 2;
        if (i & 1) {
            func_80045050(&D_8008ED80, 0, i * 8 + 0x5B, 0, 0x280, 8, 0xA8, green, 0, 1, 0);
        } else {
            func_80045050(&D_8008ED80, 0, i * 8 + 0x5B, 0, 0x280, 8, 0xFF, green, 0xE8, 1, 0);
        }
        D_8008ED80.m4 = mode;
        if (i < count) {
            func_800307D4(D_8008B3A4, ids[i], &number, &name, &valA, &valB, &valC, &valD, &valE, &valF, &unused60, &highlight);
            color = 4;
            if (highlight != 0) {
                color = 6;
            }
            ty = i * 8 + 0x5A;
            func_80039738(D_8008CF28, color, 0, 0x64, ty, name);
            func_8005978C(buf, D_80076030, number + 1);
            func_80039738(D_8008CF28, color, 1, 0x50, ty, buf);
            if (arg0 != 0) {
                if (valD >= 0) {
                    func_8005978C(buf, D_80076030, valD);
                    func_80039738(D_8008CF28, color, 1, 0x13A, ty, buf);
                    func_8005978C(buf, D_80076030, valE);
                    func_80039738(D_8008CF28, color, 1, 0x19D, ty, buf);
                }
                func_8005978C(buf, D_80076030, valF);
                func_80039738(D_8008CF28, color, 1, 0x201, ty, buf);
            } else {
                func_8005978C(buf, D_80076030, valA);
                func_80039738(D_8008CF28, color, 1, 0x13A, ty, buf);
                if (valB >= 0) {
                    func_8005978C(buf, D_80076030, valB);
                    func_80039738(D_8008CF28, color, 1, 0x19D, ty, buf);
                }
                if (valC >= 0) {
                    func_8005978C(buf, D_80076030, valC);
                    func_80039738(D_8008CF28, color, 1, 0x201, ty, buf);
                }
            }
        }
    }
done:
    D_8008ED80.m4 = 2;
    func_80045050(&D_8008ED80, 0, 0x40, 0, 0x280, 2, 8, 8, 8, 0, 0);
    func_80045050(&D_8008ED80, 0x5C, 0x4C, 0, 0x228, 2, 8, 8, 8, 0, 0);
    func_80045050(&D_8008ED80, 0, 0x58, 0, 0x280, 2, 8, 8, 8, 0, 0);
    func_80045050(&D_8008ED80, 0, 0xCB, 0, 0x280, 2, 8, 8, 8, 0, 0);
    func_80045050(&D_8008ED80, 0x5C, 0x4E, 0, 4, 0x7F, 8, 8, 8, 0, 0);
    func_80045050(&D_8008ED80, 0x106, 0x42, 0, 4, 0x8B, 8, 8, 8, 0, 0);
    func_80045050(&D_8008ED80, 0x16A, 0x4E, 0, 2, 0x7F, 8, 8, 8, 0, 0);
    if (arg0 != 0) {
        func_80045050(&D_8008ED80, 0x1D0, 0x43, 0, 0xB0, 0x14, 0x70, 8, 0x78, 0, 0);
        func_80045050(&D_8008ED80, 0x1CE, 0x42, 0, 2, 0x8B, 8, 8, 8, 0, 0);
    } else {
        func_80045050(&D_8008ED80, 0x1CE, 0x4E, 0, 2, 0x7F, 8, 8, 8, 0, 0);
    }
    func_80039738(D_8008CF28, 0, 0, 0x64, 0x4E, D_80076304);
    if (arg0 != 0) {
        func_80039738(D_8008CF28, 0, 1, 0x16A, 0x42, D_8007630C);
        func_80039738(D_8008CF28, 0, 1, 0x13A, 0x4E, D_80076318);
        func_80039738(D_8008CF28, 0, 1, 0x19D, 0x4E, D_80076320);
        func_80039738(D_8008CF28, 0, 1, 0x201, 0x42, D_80076328);
    } else {
        func_80039738(D_8008CF28, 0, 1, 0x19D, 0x42, D_80076330);
        func_80039738(D_8008CF28, 0, 1, 0x13A, 0x4E, D_80076344);
        func_80039738(D_8008CF28, 0, 1, 0x19D, 0x4E, D_8007634C);
        func_80039738(D_8008CF28, 0, 1, 0x201, 0x4E, D_80076354);
    }
    D_8008D8E8 = saved;
    func_80025438();
}

