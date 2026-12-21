extern char pfsOpState[];
extern s32 hudSuppressFlag;
extern s32 selectMenuEntries;
extern s32 D_80083A70;
extern char saveStream[];
extern char selectMenuText[];
extern char D_8008DA4C[];
extern s32 D_80082FC0;
extern char D_800749B8[];
extern char D_800749CC[];
extern char D_800749D8[];
extern char D_800749DC[];
extern char D_800749F0[];
extern char D_80074A00[];
extern char D_80074A10[];
extern char D_80074A1C[];
extern char D_80074A2C[];
extern char D_80074A3C[];
extern char D_80074A4C[];
extern char D_80074A5C[];
extern char D_80074A68[];
extern char D_80074A78[];
extern char D_80074A88[];
extern char D_80074A98[];
extern char D_80074AA8[];
extern char D_80074AB8[];
extern char D_80074AD0[];
extern char D_80074AD8[];
extern char D_80074AE0[];
extern char D_80074AEC[];
extern char D_80074B00[];

void *getPakEntry();
s32 func_80020704();
s32 func_80023B50();
s32 layoutSelectMenu();
s32 func_800416D0();
s32 func_80041700();
s32 func_80041730();
s32 func_8004176C();
void sprintfToBuffer();

typedef struct { unsigned char head[0x8C]; s32 field; } __repair_view8C_s32;
void func_8001C39C(s32 arg0) {
    char *s1;
    u8 *p;
    s32 mode;
    s32 r;
    s32 a2;
    char *a1;

    s1 = pfsOpState;
    mode = *(s32 *)(s1 + 0x8C);
    if (mode >= 0) {
        s32 mode_a1;
        (((__repair_view8C_s32 *)&pfsOpState)->field) = 1;
        do { do { p = getPakEntry(saveStream, 0); } while (0); } while (0);
        mode_a1 = (p[0] == 0) && (p[1] == 0);
        if (mode_a1 != 0) {
            sprintfToBuffer(arg0, selectMenuText, D_800749B8);
            sprintfToBuffer(selectMenuText + 0x20, D_800749CC);
            sprintfToBuffer(selectMenuText + 0x40, D_800749D8, func_80041730(s1, -1));
            a2 = 3;
        } else {
            if (func_80020704(saveStream, D_800749B8) != 0) {
                sprintfToBuffer(selectMenuText, D_800749DC);
                sprintfToBuffer(selectMenuText + 0x20, D_800749F0);
                sprintfToBuffer(selectMenuText + 0x40, D_800749D8, func_80041730(s1, -1));
                sprintfToBuffer(selectMenuText + 0x60, D_80074A00);
                sprintfToBuffer(selectMenuText + 0x80, D_80074A10);
                a2 = 5;
            } else {
                sprintfToBuffer(selectMenuText, D_80074A1C);
                sprintfToBuffer(selectMenuText + 0x20, D_80074A2C);
                sprintfToBuffer(selectMenuText + 0x40, D_800749D8, func_80041730(s1, -1));
                a2 = 3;
            }
        }
    } else {
        if (func_80041700(s1) != 0) {
            sprintfToBuffer(selectMenuText, D_80074A3C);
            sprintfToBuffer(selectMenuText + 0x20, D_80074A4C);
            a2 = 2;
        } else {
            r = func_800416D0(s1);
            D_80082FC0 = r;
            switch (r) {
            case 0:
                sprintfToBuffer(selectMenuText, D_80074A5C);
                sprintfToBuffer(selectMenuText + 0x20, D_80074A68);
                sprintfToBuffer(selectMenuText + 0x40, D_80074A78);
                sprintfToBuffer(selectMenuText + 0x60, D_80074A88);
                a2 = 4;
                break;
            case 4:
                sprintfToBuffer(selectMenuText, D_80074A98);
                sprintfToBuffer(selectMenuText + 0x20, D_80074AA8);
                a2 = 2;
                break;
            default:
                sprintfToBuffer(selectMenuText, D_80074A5C);
                sprintfToBuffer(selectMenuText + 0x20, D_80074A68);
                sprintfToBuffer(selectMenuText + 0x40, D_80074AB8);
                a1 = func_8004176C(s1) >= 2 ? D_80074AD0 : D_80074AD8;
                sprintfToBuffer(D_8008DA4C, D_80074AE0, a1);
                sprintfToBuffer(D_8008DA4C + 0x20, D_80074AEC);
                sprintfToBuffer(D_8008DA4C + 0x40, D_80074B00);
                a2 = 6;
                break;
            }
        }
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, a2);
    func_80023B50(arg0);
}
