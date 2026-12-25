#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 f0; s32 f4; s32 f8; s32 pad[9]; s32 f30; } PinRecords;
extern PinRecords playerPinRecords;
extern int D_8008AB40;
s32 formatDollarAmount();
s32 formatAverage();
s32 formatOrdinal();
u32 randRange();
s32 allOtherPlayersDone();
s32 sprintfToBuffer();
extern u8 D_80073FE4;
extern u8 D_80073FEC;
extern u8 D_80073FF4;
extern char D_80074004[];
extern char D_80074010[];
extern char D_80074018[];
extern char D_80074024[];
extern char D_80074028[];
extern char D_8007402C[];
extern char D_80074044[];
extern char D_80074054[];
extern char D_80074060[];
extern char D_80074074[];
extern char D_80074088[];
extern char D_800740A8[];
extern char D_800740AC[];
extern char D_800740B0[];
extern char D_800740C8[];
extern char D_800740DC[];
extern char D_800740F8[];
extern char D_80074114[];
extern char D_80074128[];
extern char D_80074144[];
extern char D_8007415C[];
extern char D_80074174[];
extern u8 D_80074188;
extern u8 D_80074190;
extern u8 D_8007419C;
extern char D_800741A8[];
extern char D_800741C0[];
extern char D_800741D0[];
extern char D_800741E4[];
extern char D_800741F8[];
extern char D_8007420C[];
extern char D_8007421C[];
extern char D_8007422C[];
extern char D_8007423C[];
extern char D_80074250[];
extern char D_8007426C[];
extern char D_80074284[];
extern char D_80074294[];
extern s32 currentPlayer;
extern u8 *playerEntries[];
extern u32 D_80082E58;
extern u8 D_8008AAC8;
extern s32 D_8008AB28;
extern s32 D_8008AB2C;
extern char D_8008ABF0[];
extern s32 tvRoundCounter;

static __inline__ s32 pluralChar(s32 n) { return n >= 2 ? 0x73 : 0; }
static __inline__ s32 roundsDone(void) { return tvRoundCounter >= 6; }
static __inline__ s32 isPro(u8 *p) { return p[0x19] < 7U && p[0x18] == 2; }
static __inline__ s32 anySplit(PinRecords *p) { return p->f4 != 0 || p->f8 != 0; }
static __inline__ u8 *get4C(u8 *p) { if (*(u8 **)(p + 0x4C) != NULL) return *(u8 **)(p + 0x4C); return NULL; }
static __inline__ u8 *get48(u8 *p) { if (*(u8 **)(p + 0x48) != NULL) return *(u8 **)(p + 0x48); return NULL; }
static __inline__ u8 *getStats(u8 *p) { if (*(u8 **)(p + 0x50) != NULL) return *(u8 **)(p + 0x50); return NULL; }
static __inline__ s32 totalPins(void) { return D_8008AB28; }
static __inline__ u8 *curPlayer(void) { return playerEntries[currentPlayer]; }
static __inline__ u8 *statsOf(u8 *p) { return *(u8 **)(p + 0x50); }
static __inline__ s32 clsOf(u8 *p) { return p[0x19]; }
static __inline__ s32 isPro3(u8 *p) { s32 c = p[0x19]; s32 v = 0; if ((u32) c < 7U) v = p[0x18] == 2; return v; }
static __inline__ s32 isPro4(u8 *p) { return p[0x19] < 7U ? p[0x18] == 2 : 0; }
static __inline__ u8 *entOf(u8 *p) { return D_8008ABF0 + p[0x19] * 0x28; }
static __inline__ u8 *proEnt(u8 *p) { if (isPro3(p)) return entOf(p); return NULL; }
static __inline__ s32 proCls(u8 *p) { if (isPro3(p)) return p[0x19]; return -1; }
static __inline__ s32 isPro2(u8 *p, u8 c) { return c < 7U && p[0x18] == 2; }
/* Writes a random line of commentary about the current player (pins, averages, money or frame stats) into the message buffer, avoiding repeating the last roll choice. */ void func_80016F8C(void) {
    char sp18[0x20];
    u8 *rec;
    u8 *stats;
    u8 *prefixText;
    s32 s3;
    u32 roll;
    s32 v;
    u8 *entry;
    char *str;
    u8 *q;

    rec = playerEntries[currentPlayer];
    stats = getStats(rec);
    if (playerPinRecords.f0 != 0) {
        if (anySplit(&playerPinRecords)) {
            if ((playerPinRecords.f30) == 1) {
                prefixText = &D_80073FE4;
            } else if (allOtherPlayersDone(&playerPinRecords, currentPlayer) != 0) {
                prefixText = &D_80073FEC;
            } else {
                prefixText = &D_80073FF4;
            }
            if (randRange(2) != 0) {
                { s32 n = totalPins(); sprintfToBuffer(sp18, D_80074004, n, pluralChar(n)); }
            } else {
                formatDollarAmount(D_8008AB2C, sp18);
            }
            sprintfToBuffer(&D_8008AAC8, D_80074010, (s32) prefixText, (s32) sp18);
            return;
        }
        switch (randRange(2)) {
        case 0:
            formatDollarAmount(D_8008AB2C, sp18);
            sprintfToBuffer(&D_8008AAC8, D_80074018, (s32) sp18);
            return;
        case 1:
            v = D_8008AB28;
            str = v >= 2 ? D_80074024 : D_80074028;
            sprintfToBuffer(&D_8008AAC8, D_8007402C, v, str);
            return;
        }
    } else {
        q = rec;
        if (isPro3(q)) {
            entry = entOf(q);
            D_8008AAC8 = 0;
            do {
                switch (randRange(0xD)) {

                case 0:
                    sprintfToBuffer(&D_8008AAC8, D_80074044, *(s32 *)(((char *)(entry + 0))));
                    break;
                case 1:
                    sprintfToBuffer(&D_8008AAC8, D_80074054, *(s32 *)(entry + 4));
                    break;
                case 2:
                    if (entry[8] == 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074060);
                    } else {
                        sprintfToBuffer(&D_8008AAC8, D_80074074, (s32) entry[8]);
                    }
                    break;
                case 3:
                    if (entry[9] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074088, entry[9], entry[9] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 4:
                    if (entry[10] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740B0, entry[10], entry[10] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 5:
                    if (entry[8] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740C8, *(s32 *)(entry + 0xC));
                    }
                    break;
                case 6:
                    if (entry[0x10] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740DC, entry[0x10], entry[0x10] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 7:
                    if (*(u16 *)(entry + 0x14) != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740F8, entry[0x11], entry[0x12]);
                    }
                    break;
                case 8:
                    if (*(u16 *)(entry + 0x14) != 0) {
                        formatAverage(sp18, *(u16 *)(entry + 0x14), entry[0x11] + entry[0x12]);
                        sprintfToBuffer(&D_8008AAC8, D_80074114, (s32) sp18);
                    }
                    break;
                case 9:
                    if (entry[0x1C] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074128, entry[0x1C], entry[0x1C] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 10:
                    if (*(s32 *)(entry + 0x1C) & 0xFFFF00) {
                        sprintfToBuffer(&D_8008AAC8, D_80074144, entry[0x1D], entry[0x1E]);
                    }
                    break;
                case 11:
                    if (entry[8] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_8007415C, *(s32 *)(entry + 0x20));
                    }
                    break;
                case 12:
                    if (*(s32 *)(entry + 0x24) != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074174, *(s32 *)(entry + 0x24), *(s32 *)(entry + 0x24) != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                }
            } while (D_8008AAC8 == 0);
            return;
        }
        if (stats == NULL || *(u16 *)(stats + 8) == 0) {
            sprintfToBuffer(&D_8008AAC8, D_800740AC);
            return;
        }
        q = playerEntries[currentPlayer];
        roll = randRange(3);
        stats = NULL;
        if (roll == 2) {
            stats = get4C(curPlayer());
            s3 = 9;
            prefixText = &D_80074188;
        }
        if (stats == NULL) {
            if (randRange(2) == 1) {
                stats = get48(curPlayer());
                if (stats != NULL) {
                    s3 = 6;
                    if (*(u16 *)(stats + 0x18) == 0) {
                        s3 = 4;
                    }
                    prefixText = &D_80074190;
                }
            }
            if (stats == NULL) {
                stats = getStats(curPlayer());
                s3 = 9;
                prefixText = &D_8007419C;
            }
        }
        do {
            roll = randRange(s3);
        } while (roll == D_80082E58);
        D_80082E58 = roll;
        switch (roll) {
        case 0:
            if (*(u16 *)(stats + 8) == 0) {
                sprintfToBuffer(&D_8008AAC8, D_800741A8, (s32) prefixText);
                return;
            }
            formatAverage(sp18, *(s32 *)(stats + 4), *(u16 *)(stats + 8));
            sprintfToBuffer(&D_8008AAC8, D_800741C0, (s32) prefixText, (s32) sp18);
            return;
        case 1:
            sprintfToBuffer(&D_8008AAC8, D_800741D0, (s32) prefixText, *(u16 *)(stats + 0x10), *(u16 *)(stats + 0x12), *(u16 *)(stats + 0x14));
            return;
        case 2:
            formatAverage(sp18, *(u16 *)(stats + 0x1E) * 0x64, *(u16 *)(stats + 0x1E) + *(u16 *)(stats + 0x20));
            sprintfToBuffer(&D_8008AAC8, D_800741E4, sp18, (s32) prefixText);
            return;
        case 3:
            formatAverage(sp18, *(u16 *)(stats + 0x22) * 0x64, *(u16 *)(stats + 0x22) + *(u16 *)(stats + 0x24));
            sprintfToBuffer(&D_8008AAC8, D_800741F8, sp18, (s32) prefixText);
            return;
        case 4:
            sprintfToBuffer(&D_8008AAC8, D_8007420C, *(u16 *)(stats + 0x16), (s32) prefixText);
            return;
        case 5:
            sprintfToBuffer(&D_8008AAC8, D_8007421C, *(u16 *)(stats + 0x1A), (s32) prefixText);
            return;
        case 6:
            formatDollarAmount(*(s32 *)stats, sp18);
            sprintfToBuffer(&D_8008AAC8, D_8007422C, (s32) prefixText, (s32) sp18);
            return;
        case 7:
            if (roundsDone()) {
                formatOrdinal(sp18, *(u16 *)(stats + 0xE) + 1);
                sprintfToBuffer(&D_8008AAC8, D_8007423C, sp18, (s32) prefixText);
                return;
            }
            if (*(u16 *)(stats + 0xE) == 0) {
                sprintfToBuffer(&D_8008AAC8, D_80074250);
                return;
            }
            sprintfToBuffer(&D_8008AAC8, D_8007426C, *(u16 *)(stats + 0xE), (s32) prefixText,
                            (*(u16 *)(stats + 0xE) >= 2U) ? (s32) D_800740A8 : (s32) D_800740AC);
            return;
        case 8:
            sprintfToBuffer(&D_8008AAC8, D_80074284, *(u16 *)(stats + 0xC), (s32) prefixText);
            return;
        default:
            sprintfToBuffer(&D_8008AAC8, D_80074294, randRange(0x32) + 0xA);
            return;
        }
    }
}

