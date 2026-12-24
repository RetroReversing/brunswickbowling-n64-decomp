typedef struct { u8 pad0[4]; s32 hidden; } Prompt;
typedef struct { u8 pad0[0x18]; u8 type; u8 id; u8 pad1[0x5C - 0x1A]; } Name;
typedef struct { u8 data[0x1C4]; } PlayerRec;
typedef struct { u8 pad0[4]; u8 id; u8 pad1[0x18 - 5]; } Cfg;

void packPlayerRecord(void *record, void *player, s32 extra);
void func_80011D9C(void *record);
void buildPlayerRecord(s32 record, s32 config);

extern Prompt promptRec;
extern s32 D_8007DA40;
extern PlayerRec playerRecs[];
extern Cfg playerConfigs[];
extern Cfg playerConfigTable[];
extern Name playerNames[];

void func_80031404(void *arg0) {
    s32 i;
    s32 j;
    s32 found;
    s32 show;
    u8 next;
    s32 k;

    i = 0;
    while (1) {
        if (i >= D_8007DA40) {
            break;
        }
        packPlayerRecord(&playerNames[i], &playerRecs[i], 1);
        show = promptRec.hidden == 0 && playerNames[i].type == 2;
        if (show) {
            func_80011D9C(&playerNames[i]);
        }
        i++;
    }
    k = 0;
    while (1) {
        if (k >= 7) {
            break;
        }
        found = 0;
        j = 0;
        while (1) {
            if (j >= D_8007DA40) {
                break;
            }
            if (playerNames[j].id == playerConfigs[k].id - 1) {
                found = 1;
                break;
            }
            j++;
        }
        if (!found) {
            buildPlayerRecord((s32)&playerNames[i], (s32)&playerConfigs[k]);
            i++;
        }
        k++;
    }
    next = ((u8 *)arg0)[0x4B];
    while (i < 100) {
        buildPlayerRecord((s32)&playerNames[i], (s32)&playerConfigTable[next]);
        next = (next + 1) % 128;
        i++;
    }
}
