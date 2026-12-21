void menuAddItem(void *, s32, s32, s32);
void func_80024818(void *);
void finishPendingVoice(void *, s32);
void startVoiceRequest(void *, s32);
s32 func_8001B71C(void *, void *);
s32 func_80020178(void *);
s32 initOptionMenu(void *, void *);
s32 func_80022D08(void *);
s32 func_80029FE4(void *, void *, s32);
s32 func_8002D664(void *, void *);
s32 func_8002E674(void *);
s32 func_80032EC8(void *, void *);
extern s32 D_800244A0;
extern s32 D_80075F84;
extern s32 D_80075F8C;
extern s32 D_80082760;
extern s32 blinkListHead;
extern s32 D_80082F78;
extern s32 confirmMenu;
extern s32 emptyRootObject;
extern s32 D_80089890;
extern s32 D_8008989C;
extern s32 D_800898A8;
extern s32 D_800898B0;
extern s32 D_800898BC;
extern s32 D_800898C8;
extern s32 matchState;
extern s32 tallyDisabled;
extern s32 blinkEventContainer;
extern s32 playerPinRecords;
extern s32 emptyRootObject5;
extern s32 statsEnabled;
extern s32 D_8008C864;
extern s32 D_8008C87C;
extern s32 D_8008E560;
extern s32 frameCounter;
extern s32 func_800244DC;

typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x14];
    u16 m2A;
    char pad2C[0x4];
    u8 m30;
} Rec_func_800248A8_arg0;
typedef struct {
    char pad0[0x31A];
    s8 m31A;
} Rec_func_800248A8_D_8008B470;
extern Rec_func_800248A8_D_8008B470 D_8008B470;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x5488];
    s32 m5494;
} Rec_func_800248A8_D_80083BA8;
extern Rec_func_800248A8_D_80083BA8 saveStream;

s32 func_800248A8(void *arg0, s32 arg1, s32 arg2) {
char *__repair_addr;

    s16 temp_a2;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 var_v1;

    if ((D_800898C8 != frameCounter) && ((arg1 & 0xFF) == (((Rec_func_800248A8_arg0 *) arg0)->m30)) && ((u32) (arg2 - 0x209) < 8U)) {
        switch (arg2) {
        case 0x20F:
            temp_v1 = ((Rec_func_800248A8_arg0 *) arg0)->m14;
            temp_a2 = ((Rec_func_800248A8_arg0 *) arg0)->m2A - 1;
            var_v1 = (s32) (temp_a2 + temp_v1) % temp_v1;
            ((Rec_func_800248A8_arg0 *) arg0)->m2A = (u16) temp_a2;
            ((Rec_func_800248A8_arg0 *) arg0)->m2A = (u16) var_v1;
            do { startVoiceRequest(&D_8008C87C, 1); } while (0);
            break;
        case 0x210:
            var_v1 = (s32) ((s16) (((Rec_func_800248A8_arg0 *) arg0)->m2A) + 1) % (s16) (((Rec_func_800248A8_arg0 *) arg0)->m14);
            ((Rec_func_800248A8_arg0 *) arg0)->m2A = (u16) var_v1;
            startVoiceRequest(&D_8008C87C, 1);
            break;
        case 0x209:
        case 0x20B:
            func_80024818(arg0);
            finishPendingVoice(arg0, 1);
            break;
        case 0x20A:
            startVoiceRequest(&D_8008C864, 1);
__repair_addr = (char *)((s8 *) arg0 + ((s16) (((Rec_func_800248A8_arg0 *) arg0)->m2A) * 2) + 0x16);

            temp_v1_2 = *(s16 *) (__repair_addr);
            switch (temp_v1_2) {
            case 0:
                func_80024818(arg0);
                finishPendingVoice(arg0, 0);
                break;
            case 1:
                func_80024818(arg0);
                func_80032EC8(&D_8008B470, &blinkListHead);
                D_8008B470.m31A = arg1;
                break;
            case 2:
                func_80024818(arg0);
                func_8002D664(&blinkEventContainer, &blinkListHead);
                break;
            case 3:
                func_80024818(arg0);
                func_8002E674(&emptyRootObject5);
                break;
            case 4:
                func_80024818(arg0);
                func_80029FE4(&matchState, &blinkListHead, 1);
                break;
            case 5:
                func_80024818(arg0);
                finishPendingVoice(arg0, 0);
                {
                    u8 *dst = (u8 *) &blinkListHead + 0x2E;
                    u8 *src = (u8 *) &blinkListHead + 0x2EE;
                    u8 *end = (u8 *) &blinkListHead + 0x5AE;
                    do {
                        var_v1 = 0;
                        while (1) {
                            if (var_v1 < 16) {
                                dst[var_v1] = src[var_v1];
                                var_v1++;
                            } else {
                                break;
                            }
                        }
                        src += 0x10;
                        dst += 0x10;
                    } while (src != end);
                }
                break;
            case 6:
                func_80024818(arg0);
                func_80022D08(&emptyRootObject);
                break;
            case 7:
                func_80024818(arg0);
                func_8001B71C(&D_80082F78, &D_8008E560);
                break;
            case 8:
                func_80024818(arg0);
                saveStream.m5494 = 1;
                saveStream.m8 = 1;
                func_80020178(&saveStream);
                break;
            case 9:
                if (D_80082760 != 0) {
                    initOptionMenu(&confirmMenu, &D_80089890);
                } else if (statsEnabled != 0) {
                    initOptionMenu(&confirmMenu, &D_8008989C);
                } else if (playerPinRecords != 0) {
                    initOptionMenu(&confirmMenu, &D_800898B0);
                } else if (tallyDisabled != 0) {
                    initOptionMenu(&confirmMenu, &D_800898A8);
                } else {
                    initOptionMenu(&confirmMenu, &D_800898BC);
                }
                menuAddItem(&confirmMenu, 0x20A, (s32) &D_80075F84, (s32) &D_800244A0);
                menuAddItem(&confirmMenu, 0x20B, (s32) &D_80075F8C, (s32) &func_800244DC);
                break;
            }
            break;
        }
    }
    return 0;
}
