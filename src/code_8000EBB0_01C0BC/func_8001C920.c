#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C]; s32 count; } ItemList;
typedef struct { u8 pad[0x40]; s32 state; u8 pad44[8]; } TempoEvent;
typedef struct { u8 pad[0x2F]; s8 flag; } Player;

void setTempoEventLayout(void *evt, s32 *entries, s16 x, s16 y, s32 fallback);
void initMenuRecord(void *menu);
void initListMenu(void *menu, s32 *a1, void *list, s16 count, s32 *entries, s32 a5);

extern ItemList D_80083160;
extern TempoEvent tempoEventTable[];
extern Player *playerEntries[];
extern s32 currentPlayer;
extern s32 currentFrame;
extern u8 D_8007F631[];
extern s32 careerSetupTitle;
extern s32 D_800833B0;
extern s32 D_80083210;
extern s32 D_8008B044;

static __inline__ ItemList *getList(void) { return &D_80083160; }

/* Sets up the Career Setup menu: item count from the career stage, the yes/no list, and the first two tempo event states. */
void func_8001C920(void *menu) {
    ItemList *list = getList();
    TempoEvent *evt;
    s32 count;
    s32 flag;

    count = 0x10;
    if (D_8007F631[0] < 7) {
        count = 9;
    }
    list->count = count;
    initMenuRecord(menu);
    flag = 0;
    if (playerEntries[currentPlayer]->flag != 0 || currentFrame != 0) {
        flag = 1;
    }
    if (flag != 0) {
        initListMenu(menu, &careerSetupTitle, &D_80083160, 3, &D_800833B0, 0);
    } else {
        initListMenu(menu, &careerSetupTitle, &D_80083160, 3, &D_80083210, 0);
    }
    {
        TempoEvent *first = tempoEventTable;
        first->state = 2;
        evt = &first[1];
        evt->state = 2;
    }
    if (D_8007F631[0] < 7) {
        setTempoEventLayout(evt, &D_8008B044, -1, -1, 2);
    }
}
