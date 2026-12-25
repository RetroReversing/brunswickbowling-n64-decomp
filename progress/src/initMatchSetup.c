typedef struct { u8 pad[0x2C]; } Rec;
typedef struct { u8 pad[0x48]; Rec *unk48; s32 unk4C; Rec *unk50; u8 pad2[0x5C - 0x54]; } Slot;
typedef struct { s32 w[12]; } Block30;
typedef struct { u8 pad[0x330]; s16 unk330; u8 pad2[6]; Block30 src; Block30 dst; } Obj8B470;
typedef struct { u8 pad[0x14]; s32 unk14; u8 pad2[0x10]; } Obj8B060;
extern s32 D_8008E9E0[];
extern s32 D_80089028[];
extern Rec D_8008AE7C[];
extern Rec D_8008AD48[];
extern Slot D_8007F618[];
extern s32 pakSlotIndex;
extern u8 D_8008B3A4[];
extern s32 D_80082760;
extern u8 D_8008AD1C[];
extern void *D_8007F664[];
extern s32 D_80083B8C[];
extern Obj8B470 D_8008B470;
extern Obj8B060 D_8008B060;
void clearRecordHeader(void *);
void initScoreScreenGroup(void *);
void setPointsFromConfig(void *);
void buildPlayerRoster(void *);
void noOpCallbackD(void *);

/* Starts match setup: sets the countdown to 3 and clears the record headers on first run. It then fills each player slot's record pointers from the save stream, resets the score screen and points config, and builds the roster or runs the callback. */ void initMatchSetup(u8 *arg0) {
    s32 i;
    s32 value;
    s32 count;
    u8 *profile;
    void *header;

    value = D_8008E9E0[0];
    *(s16 *)(arg0 + 0x18) = 3;
    *(s32 *)(arg0 + 0x14) = value;
    if (D_80089028[0] == 0) {
        for (i = 0; i < 7; i++) {
            clearRecordHeader(&D_8008AE7C[i]);
        }
    }
    i = 0;
    count = pakSlotIndex;
    profile = D_8008B3A4;
    while (1) {
        if (i < 100) {
            if (i < count) {
                D_8007F618[i].unk48 = *(s32 *)(profile + 0x18) != 0 ? &D_8008AE7C[i] : 0;
                D_8007F618[i].unk50 = &D_8008AD48[i];
            } else {
                D_8007F618[i].unk48 = *(s32 *)(profile + 0x18) != 0 ? &D_8008AE7C[6] : 0;
                D_8007F618[i].unk50 = &D_8008AD48[6];
            }
            i++;
        } else {
            break;
        }
    }
    header = D_80082760 != 0 ? D_8008AD1C : 0;
    D_8007F664[0] = header;
    initScoreScreenGroup(D_8008B3A4);
    D_80083B8C[0] = 1;
    setPointsFromConfig(D_8008B3A4);
    {
        Obj8B470 *obj = &D_8008B470;
        obj->unk330 = 0;
        obj->dst = obj->src;
    }
    {
        Obj8B060 *obj = &D_8008B060;
        if (obj->unk14 != 0) {
            noOpCallbackD(obj);
        } else {
            buildPlayerRoster(D_8008B3A4);
        }
    }
}
