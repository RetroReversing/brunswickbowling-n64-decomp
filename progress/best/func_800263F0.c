extern char pointsConfigTable[];
extern char D_8008B22C[];
extern char D_8008B268[];
extern char matchModeState[];
extern char D_8008C250[];
extern char D_8008CEB0[];
extern char blankEntry[];
extern char hudRec[];
extern s32 pinScoringDisabled;
extern char *D_8008ABD4;
extern char D_8008C2D0[];
extern char D_800760C4[];
extern char D_800760D8[];
extern char D_80076108[];
extern char D_8007611C[];
extern char D_80076148[];
extern char D_80076160[];
extern char D_80076178[];
extern char D_8007617C[];
extern char D_80076180[];
extern char D_80076188[];
extern char D_80076190[];
extern char D_8007619C[];
extern char D_800761A4[];
extern char D_800761C8[];
extern char playerNames[];
extern s32 D_8007D704;
extern s32 D_8007DA40;
extern s32 tallyDisabled;
extern char *D_800898EC;
extern char *D_800898F0;
extern char *D_800898F4;

void drawDialogScreen(void *a, s32 b);
void func_80037310(s32 a);
void func_80039738(void *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void sprintfToBuffer(char *dst, const char *fmt, ...);
char *strcpy(char *dst, const char *src);

void func_800263F0(void) {
    char *__base_D_8008B130;
    char sp18[0x80];
    
    
    char *rec;
    char *s;
    s32 idx;
    s32 v;

    drawDialogScreen(hudRec, 0);
    __base_D_8008B130 = matchModeState;
    if (*(s32 *)(__base_D_8008B130 + 0x18) != 0) {
char *b;

        b = D_8008C250;
        *(s16 *)(b + 0x10) = 0x100;
        __base_D_8008B130 += 0x24;
        *(s16 *)(b + 0x12) = 0x38;
        idx = *(s32 *)(__base_D_8008B130 + 4);
        func_80037310((s32)b);
        __base_D_8008B130 = pointsConfigTable;
        rec = __base_D_8008B130 + idx * 0x1C;
        sprintfToBuffer(sp18, D_800760C4, *(s32 *)(rec + 0xC));
        func_80039738(blankEntry, 0, 1, 0x140, 0x7D, (s32)sp18);
        rec = __base_D_8008B130 + idx * 0x1C;
        func_80039738(blankEntry, 0, 1, 0x140, 0x8C, *(s32 *)(rec + 4));
        if (*(s32 *)(rec + 8) != 0) {
            func_80039738(blankEntry, 0, 1, 0x140, 0x9B, *(s32 *)(rec + 8));
        }
        sprintfToBuffer(sp18, D_800760D8);
        func_80039738(D_8008CEB0, 5, 1, 0x140, 0xB1, (s32)sp18);
        sprintfToBuffer(sp18, D_80076108, *(s32 *)(D_8008B22C + rec[0x15] * 4));
        func_80039738(D_8008CEB0, 5, 1, 0x140, 0xBD, (s32)sp18);
    } else if (pinScoringDisabled != 0) {
char *b;

        b = D_8008C2D0;
        *(s16 *)(b + 0x10) = 0x100;
        *(s16 *)(b + 0x12) = 0x38;
        func_80037310((s32)b);
        rec = *(char **)((char *)&pinScoringDisabled + 0xC4);
        sprintfToBuffer(sp18, D_800760C4, *(s32 *)(rec + 0xC));
        if (*(s32 *)(rec + 8) != 0) {
            func_80039738(blankEntry, 0, 1, 0x140, 0x7D, (s32)sp18);
            func_80039738(blankEntry, 0, 1, 0x140, 0x8C, *(s32 *)(rec + 4));
            func_80039738(blankEntry, 0, 1, 0x140, 0x9B, *(s32 *)(rec + 8));
        } else {
            func_80039738(blankEntry, 0, 1, 0x140, 0x84, (s32)sp18);
            func_80039738(blankEntry, 0, 1, 0x140, 0x93, *(s32 *)(rec + 4));
        }
        v = 4;
        if (D_8007DA40 != 1) {
            v = D_8007DA40;
        }
        sprintfToBuffer(sp18, D_8007611C, v);
        func_80039738(D_8008CEB0, 5, 1, 0x140, 0xB1, (s32)sp18);
        sprintfToBuffer(sp18, D_80076108, *(s32 *)(D_8008B22C + D_8008ABD4[0x15] * 4));
        func_80039738(D_8008CEB0, 5, 1, 0x140, 0xBD, (s32)sp18);
    } else {
        if (tallyDisabled != 0) {
            s = D_800898F4;
        } else if (D_8007D704 != 0) {
            s = D_800898EC;
        } else {
            s = D_800898F0;
        }
        strcpy(sp18, s);
        func_80039738(blankEntry, 0, 1, 0x140, 0x46, (s32)sp18);
        __base_D_8008B130 = matchModeState + 0x34;
        sprintfToBuffer(sp18, D_80076148, *(s32 *)(D_8008B22C + *(s32 *)(__base_D_8008B130 + 4) * 4));
        func_80039738(D_8008CEB0, 7, 1, 0x140, 0x68, (s32)sp18);
        sprintfToBuffer(sp18, D_80076160, *(s32 *)(D_8008B268 + *(s32 *)(__base_D_8008B130 + 4) * 4));
        func_80039738(D_8008CEB0, 7, 1, 0x140, 0x74, (s32)sp18);
        switch (D_8007DA40) {
case 0: break;

        case 1:
            sprintfToBuffer(sp18, D_80076178, playerNames);
            func_80039738(blankEntry, 5, 1, 0x140, 0x92, (s32)sp18);
            break;
        case 2:
            sprintfToBuffer(sp18, D_80076178, playerNames);
            func_80039738(blankEntry, 5, 1, 0x140, 0x84, (s32)sp18);
            sprintfToBuffer(sp18, D_8007617C);
            func_80039738(D_8008CEB0, 5, 1, 0x140, 0x94, (s32)sp18);
            sprintfToBuffer(sp18, D_80076178, playerNames + 0x5C);
            func_80039738(blankEntry, 5, 1, 0x140, 0xA0, (s32)sp18);
            break;
        case 3:
            sprintfToBuffer(sp18, D_80076180, playerNames, playerNames + 0x5C);
            func_80039738(blankEntry, 5, 1, 0x140, 0x84, (s32)sp18);
            sprintfToBuffer(sp18, D_8007617C);
            func_80039738(D_8008CEB0, 5, 1, 0x140, 0x94, (s32)sp18);
            sprintfToBuffer(sp18, D_80076178, playerNames + 0xB8);
            func_80039738(blankEntry, 5, 1, 0x140, 0xA0, (s32)sp18);
            break;
        case 4:
            sprintfToBuffer(sp18, D_80076188, playerNames, playerNames + 0x5C);
            func_80039738(blankEntry, 5, 1, 0x140, 0x84, (s32)sp18);
            sprintfToBuffer(sp18, D_80076188, playerNames + 0xB8, playerNames + 0x114);
            func_80039738(blankEntry, 5, 1, 0x140, 0x92, (s32)sp18);
            sprintfToBuffer(sp18, D_8007619C, playerNames + 0x170);
            func_80039738(blankEntry, 5, 1, 0x140, 0xA1, (s32)sp18);
            break;
        case 5:
            sprintfToBuffer(sp18, D_80076188, playerNames, playerNames + 0x5C);
            func_80039738(blankEntry, 5, 1, 0x140, 0x84, (s32)sp18);
            sprintfToBuffer(sp18, D_80076188, playerNames + 0xB8, playerNames + 0x114);
            func_80039738(blankEntry, 5, 1, 0x140, 0x92, (s32)sp18);
            sprintfToBuffer(sp18, D_80076190, playerNames + 0x170, playerNames + 0x1CC);
            func_80039738(blankEntry, 5, 1, 0x140, 0xA1, (s32)sp18);
            break;
        }
        if (tallyDisabled != 0) {
            sprintfToBuffer(sp18, D_800761A4);
        } else {
            sprintfToBuffer(sp18, D_800761C8);
        }
        func_80039738(D_8008CEB0, 7, 1, 0x140, 0xB2, (s32)sp18);
    }
}
