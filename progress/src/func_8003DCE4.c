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
extern char D_80078C84[];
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
extern MenuEntry D_8009C170[];
extern char D_8009C1A0[];
extern s32 D_8009C200;

s32 func_8003DCE4(PakMenu *this) {
    s32 n = 0;
    u8 plugged;
    s32 failed;
    s32 result;

    plugged = isPakPluggedIn();
    D_8008E854 = -1;
    if (plugged & 1) {
        D_80083BA4 = readControllerPakHeader(&pfsOpState, n);
        failed = 0;
        if (D_80083BA4 != 0 || func_80040780(&pfsOpState, n) == 0) {
            failed = 1;
        }
        if (failed) {
            if (plugged == D_8008E850 || D_80083BA4 == 2) {
                D_80083BA0 = 1;
            }
            result = func_80035F18(0, 0, this->state == 2);
            if (plugged != D_8008E850) {
                D_8009C200 = D_80089070;
            }
            if (result == 1) {
                D_8008E854 = 0;
                if (D_8008BB30 == 1) {
                    sprintfToBuffer(D_8009C1A0, D_80078C84, bitEntryTable);
                    switch (this->state) {
                    case 6:
                        D_8009C170[n].message = &D_800837F8;
                        break;
                    case 5:
                        D_8009C170[n].message = &messageObjB;
                        break;
                    case 3:
                        D_8009C170[n].message = &D_800837A0;
                        break;
                    case 4:
                        D_8009C170[n].message = &messageObjA;
                        break;
                    case 2:
                        D_8009C170[n].message = this->message;
                        break;
                    }
                    D_8009C170[n].callback = func_8003DC38;
                    D_8009C170[n].type = 0xB;
                    D_8009C170[n].text = D_8009C1A0;
                    n++;
                    goto done;
                }
            }
            sprintfToBuffer(D_8009C1A0, D_80078C84, bitEntryTable);
            D_8009C170[n].message = &messageObjA;
            D_8009C170[n].callback = func_8003DC30;
            D_8009C170[n].type = 0xC;
            D_8009C170[n].text = D_8009C1A0;
            n++;
        } else {
            D_8008E854 = 0;
            sprintfToBuffer(D_8009C1A0, D_80078C84, bitEntryTable);
            switch (this->state) {
            case 6:
                D_8009C170[n].message = &D_800837F8;
                break;
            case 5:
                D_8009C170[n].message = &messageObjB;
                break;
            case 3:
                D_8009C170[n].message = &D_800837A0;
                break;
            case 4:
                D_8009C170[n].message = &messageObjA;
                break;
            case 2:
                D_8009C170[n].message = this->message;
                break;
            }
            D_8009C170[n].callback = func_8003DC38;
            D_8009C170[n].type = 0xB;
            D_8009C170[n].text = D_8009C1A0;
            n++;
        }
    } else {
        sprintfToBuffer(D_8009C1A0, D_80078C84, bitEntryTable);
        D_8009C170[n].message = &messageObjA;
        D_8009C170[n].callback = func_8003DC30;
        D_8009C170[n].type = 0xC;
        D_8009C170[n].text = D_8009C1A0;
        n++;
    }
done:
    D_8009C170[n].message = this->message;
    D_8009C170[n].callback = func_8003DCDC;
    D_8009C170[n].type = 0xC;
    switch (this->state) {
    case 6:
        D_8009C170[n].text = D_80078C98;
        n++;
        break;
    case 5:
        D_8009C170[n].text = D_80078C98;
        n++;
        break;
    case 3:
        D_8009C170[n].text = D_80078CA8;
        n++;
        break;
    case 4:
        D_8009C170[n].text = D_80078CA8;
        n++;
        break;
    case 2:
        D_8009C170[n].text = D_80078CB4;
        n++;
        break;
    }
    this->unk5C = 0;
    D_8008E850 = plugged;
    return n;
}
