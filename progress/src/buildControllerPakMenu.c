extern char pakStatusFormat[];
typedef struct {
    char *text;
    void *message;
    void *callback;
    s32 type;
} MenuEntry;

typedef struct {
    u8 pad0[0x50];
    s32 state;
    void *message;
    s32 unk58;
    s32 unk5C;
} PakMenu;

u8 isPakPluggedIn(void);
s32 readControllerPakHeader(s32 *, s32);
s32 func_80040780(s32 *, s32);
s32 func_80035F18(s32, s32, s32);
s32 sprintfToBuffer(char *, char *, s32);
void func_8003DC30();
void func_8003DC38();
void func_8003DCDC();
extern char D_80078C98[];
extern char D_80078CA8[];
extern char D_80078CB4[];
extern s32 D_800837A0;
extern s32 D_800837F8;
extern s32 messageObjA;
extern s32 messageObjB;
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern s32 D_80089070;
extern s32 D_8008BB30;
extern u8 D_8008E850;
extern s32 D_8008E854;
extern s32 bitEntryTable;
extern s32 pfsOpState;
extern MenuEntry pakMenuEntries[];
extern char pakStatusText[];
extern s32 D_8009C200;

/* Fills pakMenuEntries for the Controller Pak screen from the pak's plugged-in state, its header
   check and the menu state: a status line plus a select/save/load/delete entry, or a "Do not
   load/save/delete" line when the pak is unusable. Returns the number of entries. */
s32 buildControllerPakMenu(PakMenu *menu) {
    s32 entryCount = 0;
    u8 pluggedIn;
    s32 headerFailed;
    s32 result;

    pluggedIn = isPakPluggedIn();
    D_8008E854 = -1;
    if (pluggedIn & 1) {
        D_80083BA4 = readControllerPakHeader(&pfsOpState, entryCount);
        headerFailed = 0;
        if (D_80083BA4 != 0 || func_80040780(&pfsOpState, entryCount) == 0) {
            headerFailed = 1;
        }
        if (headerFailed) {
            if (pluggedIn == D_8008E850 || D_80083BA4 == 2) {
                D_80083BA0 = 1;
            }
            result = func_80035F18(0, 0, menu->state == 2);
            if (pluggedIn != D_8008E850) {
                D_8009C200 = D_80089070;
            }
            if (result == 1) {
                D_8008E854 = 0;
                if (D_8008BB30 == 1) {
                    sprintfToBuffer(pakStatusText, pakStatusFormat, bitEntryTable);
                    switch (menu->state) {
                    case 6:
                        pakMenuEntries[entryCount].message = &D_800837F8;
                        break;
                    case 5:
                        pakMenuEntries[entryCount].message = &messageObjB;
                        break;
                    case 3:
                        pakMenuEntries[entryCount].message = &D_800837A0;
                        break;
                    case 4:
                        pakMenuEntries[entryCount].message = &messageObjA;
                        break;
                    case 2:
                        pakMenuEntries[entryCount].message = menu->message;
                        break;
                    }
                    pakMenuEntries[entryCount].callback = func_8003DC38;
                    pakMenuEntries[entryCount].type = 0xB;
                    pakMenuEntries[entryCount].text = pakStatusText;
                    entryCount++;
                    goto done;
                }
            }
            sprintfToBuffer(pakStatusText, pakStatusFormat, bitEntryTable);
            pakMenuEntries[entryCount].message = &messageObjA;
            pakMenuEntries[entryCount].callback = func_8003DC30;
            pakMenuEntries[entryCount].type = 0xC;
            pakMenuEntries[entryCount].text = pakStatusText;
            entryCount++;
        } else {
            D_8008E854 = 0;
            sprintfToBuffer(pakStatusText, pakStatusFormat, bitEntryTable);
            switch (menu->state) {
            case 6:
                pakMenuEntries[entryCount].message = &D_800837F8;
                break;
            case 5:
                pakMenuEntries[entryCount].message = &messageObjB;
                break;
            case 3:
                pakMenuEntries[entryCount].message = &D_800837A0;
                break;
            case 4:
                pakMenuEntries[entryCount].message = &messageObjA;
                break;
            case 2:
                pakMenuEntries[entryCount].message = menu->message;
                break;
            }
            pakMenuEntries[entryCount].callback = func_8003DC38;
            pakMenuEntries[entryCount].type = 0xB;
            pakMenuEntries[entryCount].text = pakStatusText;
            entryCount++;
        }
    } else {
        sprintfToBuffer(pakStatusText, pakStatusFormat, bitEntryTable);
        pakMenuEntries[entryCount].message = &messageObjA;
        pakMenuEntries[entryCount].callback = func_8003DC30;
        pakMenuEntries[entryCount].type = 0xC;
        pakMenuEntries[entryCount].text = pakStatusText;
        entryCount++;
    }
done:
    pakMenuEntries[entryCount].message = menu->message;
    pakMenuEntries[entryCount].callback = func_8003DCDC;
    pakMenuEntries[entryCount].type = 0xC;
    switch (menu->state) {
    case 6:
        pakMenuEntries[entryCount].text = D_80078C98;
        entryCount++;
        break;
    case 5:
        pakMenuEntries[entryCount].text = D_80078C98;
        entryCount++;
        break;
    case 3:
        pakMenuEntries[entryCount].text = D_80078CA8;
        entryCount++;
        break;
    case 4:
        pakMenuEntries[entryCount].text = D_80078CA8;
        entryCount++;
        break;
    case 2:
        pakMenuEntries[entryCount].text = D_80078CB4;
        entryCount++;
        break;
    }
    menu->unk5C = 0;
    D_8008E850 = pluggedIn;
    return entryCount;
}
