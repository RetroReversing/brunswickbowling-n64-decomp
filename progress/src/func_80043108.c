void func_8002AB14(s32);
void func_8003A1C0(void);
void func_8003B130(void);
void func_8003B244(s32);
void func_8003B24C(s32);
extern s32 D_8007D704;
extern s32 tallyDisabled;
extern s32 pinScoringDisabled;
extern s32 statsEnabled;
extern volatile s32 D_8008B3DC;
extern s8 D_8008F307;

void func_80043108(void *arg0, s32 arg1) {
    s32 v;
    s32 flag;

    *(s32 *)((char *) arg0 + 0x31C) = 0;
    *(s32 *)((char *) arg0 + 0x2E8) = arg1;
    func_8002AB14(3);
    v = 0;
    if ((D_8007D704 != 0) || (statsEnabled != 0) || (pinScoringDisabled != 0)) {
        v = 1;
    }
    if (v != 0) {
        D_8008F307 = 1;
    } else {
        flag = 0;
        if ((tallyDisabled != 0) || (D_8008B3DC == 0xE)) {
            flag = 1;
        }
        if (flag != 0) {
            D_8008F307 = 0;
        } else {
            D_8008F307 = 0;
        }
    }
    func_8003A1C0();
    func_8003B130();
    func_8003B244(arg1);
    func_8003B24C(arg1);
}
