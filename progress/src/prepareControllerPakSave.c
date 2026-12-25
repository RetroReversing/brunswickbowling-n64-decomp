extern char D_8008EB34[];
extern char D_80083BA8[];
extern char D_800838F8[];
extern s32 pakOpState;
extern s32 D_80081B54;
void clearPfsOpBusy(void *);
s32 hasMatchingModeSlot(void *);
void startPfsOpIfIdle(void *);
s32 savePakSlot(void *);
void buildPakSelectMenu(void *, s32, s32);

/* Resets the controller pak operation and, in pak state 2, rebuilds the slot menu and saves the matching slot; returns 1 if the save did not fail. */ s32 prepareControllerPakSave(void) {
    s32 ok = 1;

    clearPfsOpBusy(D_8008EB34);
    if (pakOpState == 2) {
        buildPakSelectMenu(D_8008EB34, 0, -1);
        if (hasMatchingModeSlot(D_80083BA8) != 0) {
            ok = (u32) ~savePakSlot(D_80083BA8) >> 0x1F;
        } else {
            D_80081B54 = (s32) D_800838F8;
        }
    }
    startPfsOpIfIdle(D_8008EB34);
    return ok;
}
