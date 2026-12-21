extern int pinScoringDisabled[3];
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
extern char playerNameTable[];
extern u32 D_80082E58;
extern u8 D_8008AAC8;
extern s32 D_8008AB28;
extern s32 D_8008AB2C;
extern char D_8008ABF0[];
extern s32 tvRoundCounter;

typedef struct { unsigned char head[0x4]; int field; } __repair_view4_s32;
void func_80016F8C(void) {
    u8 *symBase;
char *__repair_addr;

    char sp18[0x20];
    u8 *rec;
    u8 *s0;
    u8 *s1;
    s32 s3;
    u32 r;
u32 __repair_result_r;
u32 __repair_result___repair_result_r;
    s32 v;
    u8 *ent;
    s32 k;
    u8 cls;

    rec = *(u8 **)(playerNameTable + currentPlayer * 4);
    s0 = *(u8 **)(rec + 0x50);
    if (pinScoringDisabled[0] != 0) {
        v = 0;
        if (pinScoringDisabled[1] != 0 || pinScoringDisabled[2] != 0) {
            v = 1;
        }
        if (v != 0) {
            if ((((__repair_view4_s32 *)&pinScoringDisabled)->field) == 1) {
                s1 = &D_80073FE4;
            } else if (allOtherPlayersDone(&pinScoringDisabled[0], currentPlayer) != 0) {
                s1 = &D_80073FEC;
            } else {
                s1 = &D_80073FF4;
            }
            if (randRange(2) != 0) {
                k = 0;
                if (D_8008AB28 >= 2) {
                    k = 0x73;
                }
                sprintfToBuffer(sp18, D_80074004, D_8008AB28, k);
            } else {
                formatDollarAmount(D_8008AB2C, sp18);
            }
            sprintfToBuffer(&D_8008AAC8, D_80074010, (s32) s1, (u16) sp18);
            return;
        }
        r = randRange(2);
        switch (r) {
        case 0:
            formatDollarAmount(D_8008AB2C, sp18);
            sprintfToBuffer(&D_8008AAC8, D_80074018, (s32) sp18);
            return;
        case 1:
            if (D_8008AB28 >= 2) {
                sprintfToBuffer(&D_8008AAC8, D_8007402C, D_8008AB28, (u16) D_80074024);
            } else {
                sprintfToBuffer(&D_8008AAC8, D_8007402C, D_8008AB28, (u16) D_80074028);
            }
            return;
        }
    } else {
        cls = *(u8 *)(rec + 0x19);
        v = 0;
        if (cls < 7U) {
            v = *(u8 *)(rec + 0x18) == 2;
        }
        if (v != 0) {
            ent = D_8008ABF0 + cls * 0x28;
            D_8008AAC8 = 0;
            symBase = &D_8008AAC8;
            do {
                r = randRange(0xD);
                switch (r) {
__repair_addr = (char *)(ent + 0);

                case 0:
                    sprintfToBuffer(&D_8008AAC8, D_80074044, *(s32 *)(__repair_addr));
                    break;
                case 1:
                    sprintfToBuffer(symBase - 0x5538, D_80074054, *(s32 *)(ent + 4));
                    break;
                case 2:
                    if (ent[8] == 0) {
                        sprintfToBuffer(symBase - 0x5538, D_80074060);
                    } else {
                        sprintfToBuffer(symBase - 0x5538, D_80074074, (s32) ent[8]);
                    }
                    break;
                case 3:
                    if (ent[9] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074088, ent[9], ent[9] == 1 ? 0x800740AC : 0x800740A8);
                    }
                    break;
                case 4:
                    if (ent[10] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740B0, ent[10], ent[10] == 1 ? 0x800740AC : 0x800740A8);
                    }
                    break;
                case 5:
                    if (ent[8] != 0) {
                        sprintfToBuffer(symBase - 0x5538, D_800740C8, *(s32 *)(ent + 0xC));
                    }
                    break;
                case 6:
                    if (ent[0x10] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_800740DC, ent[0x10], ent[0x10] == 1 ? 0x800740AC : 0x800740A8);
                    }
                    break;
                case 7:
                    if (*(u16 *)(ent + 0x14) != 0) {
                        sprintfToBuffer(symBase - 0x5538, D_800740F8, ent[0x11], ent[0x12]);
                    }
                    break;
                case 8:
                    if (*(u16 *)(ent + 0x14) != 0) {
                        formatAverage(sp18, *(u16 *)(ent + 0x14), ent[0x11] + ent[0x12]);
                        sprintfToBuffer(symBase - 0x5538, D_80074114, (s32) sp18);
                    }
                    break;
                case 9:
                    if (ent[0x1C] != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074128, ent[0x1C], ent[0x1C] == 1 ? 0x800740AC : 0x800740A8);
                    }
                    break;
                case 10:
                    if (*(s32 *)(ent + 0x1C) & 0xFFFF00) {
                        sprintfToBuffer(symBase - 0x5538, D_80074144, ent[0x1D], ent[0x1E]);
                    }
                    break;
                case 11:
                    if (ent[8] != 0) {
                        sprintfToBuffer(symBase - 0x5538, D_8007415C, *(s32 *)(ent + 0x20));
                    }
                    break;
                case 12:
                    v = *(s32 *)(ent + 0x24);
                    if (v != 0) {
                        sprintfToBuffer(&D_8008AAC8, D_80074174, (u8) v, v == 1 ? 0x800740AC : 0x800740A8);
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
        s0 = NULL;
        if (randRange(3) == 2) {
            v = *(s32 *)(*(u8 **)(playerNameTable + currentPlayer * 4) + 0x4C);
            if (v != 0) {
                s0 = (u8 *) v;
            }
            s3 = 9;
            s1 = &D_80074188;
        }
        if (s0 == NULL) {
            if (randRange(2) == 1) {
                v = *(s32 *)(*(u8 **)(playerNameTable + currentPlayer * 4) + 0x48);
                if (v != 0) {
                    s0 = (u8 *) v;
                }
                if (s0 != NULL) {
                    s3 = 6;
                    if (*(u16 *)(s0 + 0x18) == 0) {
                        s3 = 4;
                    }
                    s1 = &D_80074190;
                    goto block_85;
                }
                goto block_87;
            }
block_85:
            if (s0 == NULL) {
block_87:
                v = *(s32 *)(*(u8 **)(playerNameTable + currentPlayer * 4) + 0x50);
                s0 = NULL;
                if (v != 0) {
                    s0 = (u8 *) v;
                }
                s3 = 9;
                s1 = &D_8007419C;
            }
        }
        do {
            __repair_result_r = randRange(s3);
        } while (__repair_result_r == D_80082E58);
        D_80082E58 = __repair_result_r;
        switch (__repair_result_r) {
        case 0:
            if (*(u16 *)(s0 + 8) == 0) {
                sprintfToBuffer(&D_8008AAC8, D_800741A8, (s32) s1);
                return;
            }
            formatAverage(sp18, *(s32 *)(s0 + 4), *(u16 *)(s0 + 8));
            sprintfToBuffer(&D_8008AAC8, D_800741C0, (s32) s1, (u16) sp18);
            return;
        case 1:
            sprintfToBuffer(&D_8008AAC8, D_800741D0, (s32) s1, *(u16 *)(s0 + 0x10), *(u16 *)(s0 + 0x12), *(u16 *)(s0 + 0x14));
            return;
        case 2:
            k = *(u16 *)(s0 + 0x1E);
            formatAverage(sp18, k * 0x64, k + *(u16 *)(s0 + 0x20));
            sprintfToBuffer(&D_8008AAC8, D_800741E4, sp18, (u16) s1);
            return;
        case 3:
            k = *(u16 *)(s0 + 0x22);
            formatAverage(sp18, k * 0x64, k + *(u16 *)(s0 + 0x24));
            sprintfToBuffer(&D_8008AAC8, D_800741F8, sp18, (u16) s1);
            return;
        case 4:
            sprintfToBuffer(&D_8008AAC8, D_8007420C, *(u16 *)(s0 + 0x16), (u16) s1);
            return;
        case 5:
            sprintfToBuffer(&D_8008AAC8, D_8007421C, *(u16 *)(s0 + 0x1A), (u16) s1);
            return;
        case 6:
            formatDollarAmount(*(s32 *)s0, sp18);
            sprintfToBuffer(&D_8008AAC8, D_8007422C, (s32) s1, (u16) sp18);
            return;
        case 7:
            if (tvRoundCounter >= 6) {
                formatOrdinal(sp18, *(u16 *)(s0 + 0xE) + 1);
                sprintfToBuffer(&D_8008AAC8, D_8007423C, sp18, (u16) s1);
                return;
            }
            if (*(u16 *)(s0 + 0xE) == 0) {
                sprintfToBuffer(&D_8008AAC8, D_80074250);
                return;
            }
            sprintfToBuffer(&D_8008AAC8, D_8007426C, *(u16 *)(s0 + 0xE), (u16) s1,
                            (*(u16 *)(s0 + 0xE) >= 2U) ? (s32) D_800740A8 : (s32) D_800740AC);
            return;
        case 8:
            sprintfToBuffer(&D_8008AAC8, D_80074284, *(u16 *)(s0 + 0xC), (u16) s1);
            return;
        default:
            sprintfToBuffer(&D_8008AAC8, D_80074294, randRange(0x32) + 0xA);
            return;
        }
    }
}
