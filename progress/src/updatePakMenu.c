typedef struct {
    u8 pad0[0x40];
    s16 delta;
    s16 pad42;
    void (*fn)(void *, s32);
} VTbl;

typedef struct {
    u8 pad0[0x10];
    VTbl *vtbl;
} EvtObj;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[4];
    s16 unk20;
    u8 pad22[0x28];
    s16 unk4A;
    u8 pad4C[4];
    s32 unk50;
} Menu;

s32 buildControllerPakMenu(Menu *menu);
void func_800233FC(Menu *menu, s16 arg);
void stepTween(Menu *menu);
s32 getPakEntry(void *base, s32 index);
s32 getSlotRecord(void *base, s32 index);
void setTempoEventLayout(void *evt, void *entries, s16 x, s16 y, s32 fallback);
void func_8003DC30(void);
extern char D_8008AFB0[];
extern char D_8008AFB4[];
extern char D_8008AFC0[];
extern char D_8008AFCC[];
extern char D_8008AFDC[];
extern char D_8008AFEC[];
extern u8 D_8008E850;
extern s32 D_8008E854;
extern void (*D_8009C178)(void);
extern s32 D_8009C200;
extern char saveStream[];
extern EvtObj *tempoEventObj;
extern char tempoEventTable[];

static __inline__ s32 isEmpty(u8 *p) {
    return p[0] == 0 && p[1] == 0;
}

/* Refreshes the controller pak menu each frame: rebuilds it on first use, picks the layout text for the current state, and steps the tween. */
void updatePakMenu(Menu *menu) {
    if (menu->unk18 == 0) {
        menu->unk4A = buildControllerPakMenu(menu);
        func_800233FC(menu, menu->unk20);
        tempoEventObj->vtbl->fn((char *) tempoEventObj + tempoEventObj->vtbl->delta, 1);
    }
    if (D_8009C178 == func_8003DC30) {
        switch (D_8009C200) {
        case 1:
            setTempoEventLayout(tempoEventTable, D_8008AFEC, 0x1C4, 0x82, 2);
            break;
        case 2:
            setTempoEventLayout(tempoEventTable, D_8008AFDC, 0x1C4, 0x82, 2);
            break;
        default:
            setTempoEventLayout(tempoEventTable, D_8008AFB0, 0x1C4, 0x82, 2);
            break;
        }
    }
    if (D_8008E854 != -1 || !(D_8008E850 & 1)) {
        switch (menu->unk50) {
        case 3:
        case 6:
            if (!(D_8008E850 & 1)) {
                setTempoEventLayout(tempoEventTable, D_8008AFCC, 0x1C4, 0x82, 2);
            } else {
                setTempoEventLayout(tempoEventTable, isEmpty((u8 *) getPakEntry(saveStream, 0)) ? D_8008AFB4 : 0, 0x1C4, 0x82, 2);
            }
            break;
        case 4:
        case 5:
            if (!(D_8008E850 & 1)) {
                setTempoEventLayout(tempoEventTable, D_8008AFCC, 0x1C4, 0x82, 2);
            } else {
                setTempoEventLayout(tempoEventTable, isEmpty((u8 *) getSlotRecord(saveStream, 0)) ? D_8008AFC0 : 0, 0x1C4, 0x82, 2);
            }
            break;
        case 2:
            if (!(D_8008E850 & 1)) {
                setTempoEventLayout(tempoEventTable, D_8008AFCC, 0x1C4, 0x82, 2);
            } else if (D_8009C200 == 1) {
                setTempoEventLayout(tempoEventTable, D_8008AFEC, 0x1C4, 0x82, 2);
            } else if (D_8009C200 == 3) {
                setTempoEventLayout(tempoEventTable, D_8008AFB0, 0x1C4, 0x82, 2);
            }
            break;
        }
    }
    stepTween(menu);
}
