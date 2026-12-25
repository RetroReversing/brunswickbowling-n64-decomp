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
extern u8 *playerNameTable[];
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
static __inline__ u8 *curPlayer(void) { return playerNameTable[currentPlayer]; }
static __inline__ u8 *statsOf(u8 *p) { return *(u8 **)(p + 0x50); }
static __inline__ s32 clsOf(u8 *p) { return p[0x19]; }
static __inline__ s32 isPro3(u8 *p) { s32 c = p[0x19]; s32 v = 0; if ((u32) c < 7U) v = p[0x18] == 2; return v; }
static __inline__ s32 isPro4(u8 *p) { return p[0x19] < 7U ? p[0x18] == 2 : 0; }
static __inline__ u8 *entOf(u8 *p) { return D_8008ABF0 + p[0x19] * 0x28; }
static __inline__ u8 *proEnt(u8 *p) { if (isPro3(p)) return entOf(p); return NULL; }
static __inline__ s32 proCls(u8 *p) { if (isPro3(p)) return p[0x19]; return -1; }
static __inline__ s32 isPro2(u8 *p, u8 c) { return c < 7U && p[0x18] == 2; }
void func_80016F8C(void) {
    char sp18[0x20];
    u8 *rec;
    u8 *s0;
    u8 *s1;
    s32 s3;
    u32 r;
    s32 v;
    u8 *ent;
    char *str;
    u8 *q;

    rec = playerNameTable[currentPlayer];
    s0 = getStats(rec);
    if (playerPinRecords.f0 != 0) {
        if (anySplit(&playerPinRecords)) {
            if ((playerPinRecords.f30) == 1) {
                s1 = &D_80073FE4;
            } else if (allOtherPlayersDone(&playerPinRecords, currentPlayer) != 0) {
                s1 = &D_80073FEC;
            } else {
                s1 = &D_80073FF4;
            }
            if (randRange(2) != 0) {
                { s32 n = totalPins(); sprintfToBuffer(sp18, D_80074004, n, pluralChar(n)); }
            } else {
                formatDollarAmount(D_8008AB2C, sp18);
            }
            sprintfToBuffer(&D_8008AAC8, D_80074010, (s32) s1, (s32) sp18);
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
            ent = entOf(q);
            D_8008AAC8 = 0;
            do {
                switch (randRange(0xD)) {

                case 0:
                    sprintfToBuffer(&D_8008AAC8, D_80074044, *(s32 *)(((char *)(ent + 0))));
                    break;
                case 1:
                    sprintfToBuffer(&D_8008AAC8, D_80074054, *(s32 *)(ent + 4));
                    break;
                case 2:
                    if (ent[8] == 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074060);
                    } else {
                        sprintfToBuffer(&D_8008AAC8, D_80074074, (s32) ent[8]);
                    }
                    break;
                case 3:
                    if (ent[9] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074088, ent[9], ent[9] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 4:
                    if (ent[10] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740B0, ent[10], ent[10] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 5:
                    if (ent[8] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740C8, *(s32 *)(ent + 0xC));
                    }
                    break;
                case 6:
                    if (ent[0x10] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740DC, ent[0x10], ent[0x10] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 7:
                    if (*(u16 *)(ent + 0x14) != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740F8, ent[0x11], ent[0x12]);
                    }
                    break;
                case 8:
                    if (*(u16 *)(ent + 0x14) != 0) {
                        formatAverage(sp18, *(u16 *)(ent + 0x14), ent[0x11] + ent[0x12]);
                        sprintfToBuffer(&D_8008AAC8, D_80074114, (s32) sp18);
                    }
                    break;
                case 9:
                    if (ent[0x1C] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074128, ent[0x1C], ent[0x1C] != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                case 10:
                    if (*(s32 *)(ent + 0x1C) & 0xFFFF00) {
                        sprintfToBuffer(&D_8008AAC8, D_80074144, ent[0x1D], ent[0x1E]);
                    }
                    break;
                case 11:
                    if (ent[8] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_8007415C, *(s32 *)(ent + 0x20));
                    }
                    break;
                case 12:
                    if (*(s32 *)(ent + 0x24) != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074174, *(s32 *)(ent + 0x24), *(s32 *)(ent + 0x24) != 1 ? D_800740A8 : D_800740AC);
                    }
                    break;
                }
            } while (D_8008AAC8 == 0);
            return;
        }
        if (s0 == NULL || *(u16 *)(s0 + 8) == 0) {
            sprintfToBuffer(&D_8008AAC8, D_800740AC);
            return;
        }
        q = playerNameTable[currentPlayer];
        r = randRange(3);
        s0 = NULL;
        if (r == 2) {
            s0 = get4C(curPlayer());
            s3 = 9;
            s1 = &D_80074188;
        }
        if (s0 == NULL) {
            if (randRange(2) == 1) {
                s0 = get48(curPlayer());
                if (s0 != NULL) {
                    s3 = 6;
                    if (*(u16 *)(s0 + 0x18) == 0) {
                        s3 = 4;
                    }
                    s1 = &D_80074190;
                }
            }
            if (s0 == NULL) {
                s0 = getStats(curPlayer());
                s3 = 9;
                s1 = &D_8007419C;
            }
        }
        do {
            r = randRange(s3);
        } while (r == D_80082E58);
        D_80082E58 = r;
        switch (r) {
        case 0:
            if (*(u16 *)(s0 + 8) == 0) {
                sprintfToBuffer(&D_8008AAC8, D_800741A8, (s32) s1);
                return;
            }
            formatAverage(sp18, *(s32 *)(s0 + 4), *(u16 *)(s0 + 8));
            sprintfToBuffer(&D_8008AAC8, D_800741C0, (s32) s1, (s32) sp18);
            return;
        case 1:
            sprintfToBuffer(&D_8008AAC8, D_800741D0, (s32) s1, *(u16 *)(s0 + 0x10), *(u16 *)(s0 + 0x12), *(u16 *)(s0 + 0x14));
            return;
        case 2:
            formatAverage(sp18, *(u16 *)(s0 + 0x1E) * 0x64, *(u16 *)(s0 + 0x1E) + *(u16 *)(s0 + 0x20));
            sprintfToBuffer(&D_8008AAC8, D_800741E4, sp18, (s32) s1);
            return;
        case 3:
            formatAverage(sp18, *(u16 *)(s0 + 0x22) * 0x64, *(u16 *)(s0 + 0x22) + *(u16 *)(s0 + 0x24));
            sprintfToBuffer(&D_8008AAC8, D_800741F8, sp18, (s32) s1);
            return;
        case 4:
            sprintfToBuffer(&D_8008AAC8, D_8007420C, *(u16 *)(s0 + 0x16), (s32) s1);
            return;
        case 5:
            sprintfToBuffer(&D_8008AAC8, D_8007421C, *(u16 *)(s0 + 0x1A), (s32) s1);
            return;
        case 6:
            formatDollarAmount(*(s32 *)s0, sp18);
            sprintfToBuffer(&D_8008AAC8, D_8007422C, (s32) s1, (s32) sp18);
            return;
        case 7:
            if (roundsDone()) {
                formatOrdinal(sp18, *(u16 *)(s0 + 0xE) + 1);
                sprintfToBuffer(&D_8008AAC8, D_8007423C, sp18, (s32) s1);
                return;
            }
            if (*(u16 *)(s0 + 0xE) == 0) {
                sprintfToBuffer(&D_8008AAC8, D_80074250);
                return;
            }
            sprintfToBuffer(&D_8008AAC8, D_8007426C, *(u16 *)(s0 + 0xE), (s32) s1,
                            (*(u16 *)(s0 + 0xE) >= 2U) ? (s32) D_800740A8 : (s32) D_800740AC);
            return;
        case 8:
            sprintfToBuffer(&D_8008AAC8, D_80074284, *(u16 *)(s0 + 0xC), (s32) s1);
            return;
        default:
            sprintfToBuffer(&D_8008AAC8, D_80074294, randRange(0x32) + 0xA);
            return;
        }
    }
}
