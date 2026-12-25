typedef struct {
    char *text;
    void *message;
    void *callback;
    s32 type;
} MenuEntry;

u8 isPakPluggedIn(void);
s32 readControllerPakHeader(s32 *, s32);
s32 func_80040780(s32 *, s32);
s32 func_80035F18(s32, s32, s32);
s32 sprintfToBuffer(char *, char *, s32);
void func_8001E3D0(void);
void emptyMenuCallback(void);
s32 func_8001E3E0(void);
s32 skipSaveCallback(void);
extern char D_800754A4[];
extern char D_800754B8[];
extern char D_80083060[];
extern char sentinelNode[];
extern char D_80083744[];
extern u8 D_80083798;
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern s32 D_80089070;
extern s32 D_8008BB30;
extern s32 bitEntryTable;
extern s32 pfsOpState;
extern MenuEntry D_80099230[];
extern char D_80099260[];
extern s32 D_800992C0;

s32 func_8001E4C0(void *this, s32 unused) {
    s32 n = 0;
    u8 plugged;
    s32 failed;
    s32 result;

    plugged = isPakPluggedIn();
    if (plugged & 1) {
        D_80083BA4 = readControllerPakHeader(&pfsOpState, n);
        failed = 0;
        if (D_80083BA4 != 0 || func_80040780(&pfsOpState, n) == 0) {
            failed = 1;
        }
        if (failed) {
            if (plugged == D_80083798) {
                D_80083BA0 = 1;
            }
            result = func_80035F18(0, 0, 1);
            if (plugged != D_80083798) {
                D_800992C0 = D_80089070;
            }
            if (result == 1) {
                if (D_8008BB30 == 1) {
                    sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
                    D_80099230[n].message = this == (void *)D_80083744 ? sentinelNode : D_80083060;
                    D_80099230[n].callback = func_8001E3E0;
                    D_80099230[n].type = 0xB;
                    D_80099230[n].text = D_80099260;
                    n++;
                }
            } else {
                sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
                D_80099230[n].message = this == (void *)D_80083744 ? sentinelNode : D_80083060;
                D_80099230[n].callback = emptyMenuCallback;
                D_80099230[n].type = 0xC;
                D_80099230[n].text = D_80099260;
                n++;
            }
        } else {
            sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
            D_80099230[n].message = this == (void *)D_80083744 ? sentinelNode : D_80083060;
            D_80099230[n].callback = func_8001E3E0;
            D_80099230[n].type = 0xB;
            D_80099230[n].text = D_80099260;
            n++;
        }
    } else {
        sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
        D_80099230[n].message = this == (void *)D_80083744 ? sentinelNode : D_80083060;
        D_80099230[n].callback = func_8001E3D0;
        D_80099230[n].type = 0xC;
        D_80099230[n].text = D_80099260;
        n++;
    }
    D_80099230[n].message = this == (void *)D_80083744 ? sentinelNode : D_80083060;
    D_80099230[n].callback = skipSaveCallback;
    D_80099230[n].type = 0xC;
    D_80099230[n].text = D_800754B8;
    n++;
    D_80083798 = plugged;
    return n;
}
