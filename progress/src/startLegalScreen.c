extern s32 pressStartRequested;
extern char D_8007D700[];
extern char D_8008BA90[];
extern char hudRec[];
extern char D_80083AF0[];
extern char voiceSlotBase[];
extern char legalScreenName[];
s32 loadPlayerSave();
s32 listInsertAfter();
s32 func_80037D08();
s32 func_8003F2F0();
s32 showLegalSprite();
s32 func_80045278();

typedef struct { void *p0; s32 pad0; void *p1; s32 pad1; } __pair_s;
typedef struct { unsigned char head[0x9C]; int field; } __repair_view9C_s32;

/* Starts the legal screen: marks it active, loads the save data, links the screen into the message list, and loads the legalscr asset into the HUD. */ void startLegalScreen(void *screen) {
    __pair_s listNodes[3];

    pressStartRequested = 1;
    loadPlayerSave(D_8007D700);
    listNodes[0].p1 = screen;
    listNodes[2].p0 = screen;
    listNodes[1].p1 = screen;
    listNodes[2].p1 = (void *)(D_8008BA90);
    listNodes[2].p1 = (void *)((char *)listNodes[2].p1 + 8);
    listInsertAfter(screen, &listNodes[2].p1);
    listNodes[1].p0 = listNodes[1].p1;
    listNodes[0].p0 = listNodes[0].p1;
    *(s32 *)((char *)screen + 0x14) = 1;
    func_80045278(hudRec, 0);
    (((__repair_view9C_s32 *)&D_80083AF0)->field) = 0;
    func_8003F2F0(D_80083AF0);
    func_80037D08(voiceSlotBase);
    showLegalSprite(hudRec, legalScreenName);
}
