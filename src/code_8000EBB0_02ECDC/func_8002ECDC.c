#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern signed char D_80089860;
s32 buildGameMenu();
s32 finishRoundScoring();
s32 startVoiceRequest();
extern char pendingVoice[];
extern char ballVoiceRequest[];

/* Handles two game event codes: 0x20A finishes the current scoring step, and 0x216 stores the value in the shared record and starts the next step. Returns 0 when the event was handled, 1 otherwise. */
s32 func_8002ECDC(s32 obj, s8 value, s32 event) {
    if (event == 0x20A) {
        startVoiceRequest(ballVoiceRequest, 0);
        finishRoundScoring(obj);
        return 0;
    }
    if (event == 0x216) {
        startVoiceRequest(ballVoiceRequest, 0);
        { char *base = (char *)&pendingVoice; *(signed char *)(base + 0x30) = value; buildGameMenu(base, 1); }
        
        return 0;
    }
    return 1;
}

