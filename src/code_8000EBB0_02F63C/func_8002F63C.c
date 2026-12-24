#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec8002F63C;
typedef struct {
    char pad0[0x30];
    s8 m30;
} Pend8002F63C;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Match8002F63C;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x5488];
    s32 m5494;
} Save8002F63C;
extern Pend8002F63C pendingVoice;
extern Match8002F63C matchModeState;
extern Save8002F63C saveStream;
extern s32 D_80085224;
extern s16 D_8008B7A0;
extern char D_8008C864;
extern void func_80020178(void *);
extern void func_800244FC(void *, s32);
extern void func_8002FA24(void *);
extern s32 isPlayerIdFree(void *);
extern void startVoiceRequest(void *, s32);

static __inline__ s32 playerFree(void) {
    return matchModeState.m44 == 9 && isPlayerIdFree(&matchModeState) != 0;
}

static __inline__ s32 canSave(void) {
    return D_80085224 == 0 && !playerFree();
}

s32 func_8002F63C(Rec8002F63C *arg0, s32 arg1, s32 arg2) {
    if (arg0->m18 < 0) {
        if (arg2 == 0x216) {
            if (D_8008B7A0 != 0) {
                pendingVoice.m30 = arg1;
                func_800244FC(&pendingVoice, 1);
            }
            return 0;
        }
        if (arg2 == 0x215) {
            if (canSave()) {
                startVoiceRequest(&D_8008C864, 0);
                saveStream.m5494 = 0;
                saveStream.m8 = 1;
                func_80020178(&saveStream);
                return 0;
            }
        }
        if (arg2 == 0x20B) {
            if (arg0->m1C) {
                arg0->m1C = 0;
            } else {
                arg0->m1C = 1;
            }
        }
        if (arg2 == 0x20A) {
            switch (arg0->m14) {
            case 0:
                if (isPlayerIdFree(&matchModeState)) {
                    func_8002FA24(arg0);
                }
                break;
            case 1:
                func_8002FA24(arg0);
                break;
            case 2:
                func_8002FA24(arg0);
                break;
            }
        }
    }
    return 0;
}

