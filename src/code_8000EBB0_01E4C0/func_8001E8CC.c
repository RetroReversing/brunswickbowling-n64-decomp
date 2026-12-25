#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 delta; s16 index; void (*fn)(void *, s32); } VEntry;
typedef struct { u8 pad0[0x10]; u8 *vt; } TempoObj;
typedef struct { u8 pad0[0x18]; s32 m18; u8 pad1C[4]; s16 m20; u8 pad22[0x28]; s16 count; } Menu;
typedef struct { u8 pad0[0x4C]; } TempoEvent;
typedef struct { s32 m0; s32 m4; void *callback; s32 mC; } MenuItem;
typedef struct { u8 pad0[8]; u8 key[0x1BC]; } PlayerRec;

void setTempoEventLayout(TempoEvent *, void *, s16, s16, s32);
s16 buildPakSaveMenu(Menu *, s32);
u8 *getPakEntry(void *, s32);
s32 findPakEntryMatch(void *, void *);
void refreshScrollWindow(Menu *, s16);
void stepTween(Menu *);
u8 isPakPluggedIn(void);
void noopMenuCallback(void);
void runPakSaveStep(void);
void emptyMenuCallback(void);
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern TempoEvent tempoEventTable[];
extern TempoObj *tempoCurrentEvent;
extern Menu pakSaveMenu;
extern u8 saveStream[];
extern u8 D_8008AFB0[];
extern u8 D_8008AFCC[];
extern u8 D_8008AFDC[];
extern u8 D_8008AFEC[];
extern u8 D_8008B050[];
extern s32 D_8008EBC0;
extern MenuItem pakMenuItems[];
extern s32 pakMenuVariant;

/* Rebuilds the pak menu's item count and text layouts for the current pak state, then advances its tween. */
void func_8001E8CC(Menu *menu) {
    s32 i;
    s32 j;
    u8 plugged;

    if (menu->m18 == 0) {
        menu->count = buildPakSaveMenu(menu, D_8008EBC0);
        refreshScrollWindow(menu, menu->m20);
        (*(void (**)(void *, s32))(tempoCurrentEvent->vt + 0x44))((u8 *)tempoCurrentEvent + *(s16 *)(tempoCurrentEvent->vt + 0x40), 1);
    }
    if (menu == &pakSaveMenu) {
        i = 0;
        while (1) {
            if (i >= menu->count) {
                break;
            }
            if (pakMenuItems[i].callback == runPakSaveStep) {
                void *text = NULL;
                s32 show = 0;
                u8 *stream = saveStream;
                PlayerRec *rec;
                u8 *entry = getPakEntry(stream, 0xE);
                s32 empty = 0;
                if (entry[0] == 0) {
                    empty = entry[1] == 0;
                }
                if (!empty && (rec = &playerRecs[currentPlayer], !findPakEntryMatch(stream, rec->key))) {
                    show = 1;
                }
                if (show) {
                    text = D_8008B050;
                }
                setTempoEventLayout(&tempoEventTable[i], text, -1, -1, 2);
            } else {
                plugged = isPakPluggedIn();
                if (pakMenuItems[i].callback == emptyMenuCallback) {
                    if (plugged & 1) {
                        if (pakMenuVariant == 1) {
                            setTempoEventLayout(&tempoEventTable[i], D_8008AFEC, -1, -1, 2);
                        } else if (pakMenuVariant == 3) {
                            setTempoEventLayout(&tempoEventTable[i], D_8008AFB0, -1, -1, 2);
                        } else {
                            setTempoEventLayout(&tempoEventTable[i], D_8008AFDC, -1, -1, 2);
                        }
                    } else {
                        setTempoEventLayout(&tempoEventTable[i], D_8008AFCC, -1, -1, 2);
                    }
                } else if (pakMenuItems[i].callback == noopMenuCallback && !plugged) {
                    setTempoEventLayout(&tempoEventTable[i], D_8008AFCC, -1, -1, 2);
                }
            }
            i++;
        }
    } else {
        u8 on = isPakPluggedIn();

        for (j = 0; j < menu->count; j++) {
            if (pakMenuItems[j].callback == emptyMenuCallback || pakMenuItems[j].callback == noopMenuCallback) {
                if (on & 1) {
                    if (pakMenuVariant == 1) {
                        setTempoEventLayout(&tempoEventTable[j], D_8008AFEC, -1, -1, 2);
                    } else if (pakMenuVariant == 3) {
                        setTempoEventLayout(&tempoEventTable[j], D_8008AFB0, -1, -1, 2);
                    } else {
                        setTempoEventLayout(&tempoEventTable[j], D_8008AFDC, -1, -1, 2);
                    }
                } else {
                    setTempoEventLayout(&tempoEventTable[j], D_8008AFCC, -1, -1, 2);
                }
            }
        }
    }
    stepTween(menu);
}

