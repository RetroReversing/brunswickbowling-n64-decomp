extern char D_8008F2F0[];
extern char D_80089830[];
extern char D_800827A4[];
void blinkListProcess(void *);
void resetMatchSession(void *, s32);
void triggerPendingVoice(void *);
void func_800244A0(void) {
    triggerPendingVoice(D_8008F2F0);
    resetMatchSession(D_80089830, 1);
    blinkListProcess(D_800827A4);
}
