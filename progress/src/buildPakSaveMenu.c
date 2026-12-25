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

/* Builds the controller pak save menu from the pak's state: a save or add-bowler entry when the pak is readable, an error entry otherwise, then the Do not Save entry. Returns the entry count. */
s32 buildPakSaveMenu(void *owner, s32 unused) {
    s32 entryCount = 0;
    u8 pakPlugged;
    s32 readFailed;
    s32 checkResult;

    pakPlugged = isPakPluggedIn();
    if (pakPlugged & 1) {
        D_80083BA4 = readControllerPakHeader(&pfsOpState, entryCount);
        readFailed = 0;
        if (D_80083BA4 != 0 || func_80040780(&pfsOpState, entryCount) == 0) {
            readFailed = 1;
        }
        if (readFailed) {
            if (pakPlugged == D_80083798) {
                D_80083BA0 = 1;
            }
            checkResult = func_80035F18(0, 0, 1);
            if (pakPlugged != D_80083798) {
                D_800992C0 = D_80089070;
            }
            if (checkResult == 1) {
                if (D_8008BB30 == 1) {
                    sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
                    D_80099230[entryCount].message = owner == (void *)D_80083744 ? sentinelNode : D_80083060;
                    D_80099230[entryCount].callback = func_8001E3E0;
                    D_80099230[entryCount].type = 0xB;
                    D_80099230[entryCount].text = D_80099260;
                    entryCount++;
                }
            } else {
                sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
                D_80099230[entryCount].message = owner == (void *)D_80083744 ? sentinelNode : D_80083060;
                D_80099230[entryCount].callback = emptyMenuCallback;
                D_80099230[entryCount].type = 0xC;
                D_80099230[entryCount].text = D_80099260;
                entryCount++;
            }
        } else {
            sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
            D_80099230[entryCount].message = owner == (void *)D_80083744 ? sentinelNode : D_80083060;
            D_80099230[entryCount].callback = func_8001E3E0;
            D_80099230[entryCount].type = 0xB;
            D_80099230[entryCount].text = D_80099260;
            entryCount++;
        }
    } else {
        sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
        D_80099230[entryCount].message = owner == (void *)D_80083744 ? sentinelNode : D_80083060;
        D_80099230[entryCount].callback = func_8001E3D0;
        D_80099230[entryCount].type = 0xC;
        D_80099230[entryCount].text = D_80099260;
        entryCount++;
    }
    D_80099230[entryCount].message = owner == (void *)D_80083744 ? sentinelNode : D_80083060;
    D_80099230[entryCount].callback = skipSaveCallback;
    D_80099230[entryCount].type = 0xC;
    D_80099230[entryCount].text = D_800754B8;
    entryCount++;
    D_80083798 = pakPlugged;
    return entryCount;
}
