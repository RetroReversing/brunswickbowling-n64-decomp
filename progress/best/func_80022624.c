extern short D_8008C906;
extern int D_80083B8C;
extern int D_80083B90;
s32 func_800149E4();
s32 func_8001BDE4();
s32 listInsertAfter();
s32 startVoiceRequest();
s32 func_8004217C();
extern char D_800825D8[];
extern char D_80082F78[];
extern char D_800833B0[];
extern char D_80083AF0[];
extern u8 pressStartHidden;
extern char D_8008BA90[];
extern char D_8008C8F4[];
extern char hudRec[];

struct Rec { void *p; s32 q; };

s32 func_80022624(void *arg0, s32 arg1, s32 arg2) {
    char *__base_D_8008BA90;
    struct Rec loc[5];
    void *sp38;

    if (pressStartHidden != 0) {
        return 1;
    }
    if (arg2 != 0x209) {
        return 1;
    }
    ((void **)*(void **)arg0)[1] = *(void **)((s8 *)arg0 + 4); ((void **)*(void **)((s8 *)arg0 + 4))[0] = *(void **)arg0;
    *(s32 *)((s8 *)arg0 + 0x14) = 0;
    loc[1].p = D_80082F78;
    loc[4].p = D_80082F78;
    loc[3].p = D_80082F78;
    __base_D_8008BA90 = D_8008BA90;
    sp38 = (void *)((s8 *)__base_D_8008BA90 + 8);
    listInsertAfter(D_80082F78, &sp38);
    loc[2].p = loc[3].p;
    func_8001BDE4(D_80082F78, D_800833B0);
    
    { char *base = (char *)&D_8008C8F4; *(short *)(base + 0x12) = 0x14; startVoiceRequest(base, 0); }
    func_800149E4(D_800825D8);
    func_8004217C(hudRec, 5);
    return 0;
    D_80083B8C = 1;
    D_80083B90 = 1;
}
