typedef struct { u8 pad[0x1B8]; u8 unk1B8; u8 pad2[0x1C4 - 0x1B9]; } Player;
typedef struct { u8 pad[0x34]; void *unk34; u8 pad2[0x14]; } Slot81B20;
typedef struct { u8 pad[0x20]; u8 unk20; } Settings;
typedef struct { u8 pad[0x44]; s32 unk44; } Match;
extern char D_80083BA8[];
extern s32 D_8007DA40;
extern Player D_8007DA48[];
extern Settings D_8008E9B0;
extern s32 D_80082760;
extern Match D_8008B3A4;
extern u8 D_80083110[];
extern Slot81B20 D_80081B20[];
void clearActiveEntry(void *);
s32 initScoreScreen(s32);
s32 isPlayerIdFree(void *);
void func_80020D74(void *, s32);

static __inline__ s32 isFreePlayerMatch(Match *m) {
    return m->unk44 == 9 && isPlayerIdFree(m);
}

static __inline__ s32 isMatchOpen(Match *m) {
    return m->unk44 == 0 || isFreePlayerMatch(m);
}

s32 func_8001F340(s32 arg0) {
    s32 i;
    s32 flag;

    func_80020D74(D_80083BA8, arg0);
    clearActiveEntry(D_80083BA8);
    i = 0;
    while (1) {
        if (i >= D_8007DA40) {
            break;
        }
        D_8007DA48[i].unk1B8 = D_8008E9B0.unk20;
        i++;
    }
    flag = 0;
    if (D_80082760 != 0 && isMatchOpen(&D_8008B3A4)) {
        flag = 1;
    }
    if (flag) {
        Slot81B20 *slot = &D_80081B20[arg0];
        slot->unk34 = D_80083110;
        return 1;
    }
    func_80020D74(D_80083BA8, arg0);
    return initScoreScreen(arg0);
}
