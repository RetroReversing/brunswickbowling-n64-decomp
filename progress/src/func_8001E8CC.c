typedef struct { s16 delta; s16 index; void (*fn)(void *, s32); } VEntry;
typedef struct { u8 pad0[0x10]; u8 *vt; } TempoObj;
typedef struct { u8 pad0[0x18]; s32 m18; u8 pad1C[4]; s16 m20; u8 pad22[0x28]; s16 count; } Menu;
typedef struct { u8 pad0[0x4C]; } TempoEvent;
typedef struct { s32 m0; s32 m4; void *callback; s32 mC; } MenuItem;
typedef struct { u8 pad0[8]; u8 key[0x1BC]; } PlayerRec;

void setTempoEventLayout(TempoEvent *, void *, s16, s16, s32);
s16 func_8001E4C0(Menu *, s32);
u8 *getPakEntry(void *, s32);
s32 findPakEntryMatch(void *, void *);
void func_800233FC(Menu *, s16);
void stepTween(Menu *);
u8 isPakPluggedIn(void);
void func_8001E3D0(void);
void func_8001E3E0(void);
void emptyMenuCallback(void);
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern TempoEvent tempoEventTable[];
extern TempoObj *tempoEventObj;
extern Menu D_800836F0;
extern u8 saveStream[];
extern u8 D_8008AFB0[];
extern u8 D_8008AFCC[];
extern u8 D_8008AFDC[];
extern u8 D_8008AFEC[];
extern u8 D_8008B050[];
extern s32 D_8008EBC0;
extern MenuItem D_80099230[];
extern s32 D_800992C0;

void func_8001E8CC(Menu *arg0) {
    s32 i;
    s32 j;
    u8 plugged;
    
    if (arg0->m18 == 0) {
        arg0->count = func_8001E4C0(arg0, D_8008EBC0);
        func_800233FC(arg0, arg0->m20);
        (*(void (**)(void *, s32))(tempoEventObj->vt + 0x44))((u8 *)tempoEventObj + *(s16 *)(tempoEventObj->vt + 0x40), 1);
    }
    if (arg0 == &D_800836F0) {
        i = 0;
        while (1) {
            if (i >= arg0->count) {
                break;
            }
            if (D_80099230[i].callback == func_8001E3E0) {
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
                if (D_80099230[i].callback == emptyMenuCallback) {
                    if (plugged & 1) {
                        if (D_800992C0 == 1) {
                            setTempoEventLayout(&tempoEventTable[i], D_8008AFEC, -1, -1, 2);
                        } else if (D_800992C0 == 3) {
                            setTempoEventLayout(&tempoEventTable[i], D_8008AFB0, -1, -1, 2);
                        } else {
                            setTempoEventLayout(&tempoEventTable[i], D_8008AFDC, -1, -1, 2);
                        }
                    } else {
                        setTempoEventLayout(&tempoEventTable[i], D_8008AFCC, -1, -1, 2);
                    }
                } else if (D_80099230[i].callback == func_8001E3D0 && !plugged) {
                    setTempoEventLayout(&tempoEventTable[i], D_8008AFCC, -1, -1, 2);
                }
            }
            i++;
        }
    } else {
        u8 on = isPakPluggedIn();

        for (j = 0; j < arg0->count; j++) {
            if (D_80099230[j].callback == emptyMenuCallback || D_80099230[j].callback == func_8001E3D0) {
                if (on & 1) {
                    if (D_800992C0 == 1) {
                        setTempoEventLayout(&tempoEventTable[j], D_8008AFEC, -1, -1, 2);
                    } else if (D_800992C0 == 3) {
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
    stepTween(arg0);
}
