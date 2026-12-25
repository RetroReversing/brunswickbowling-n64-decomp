#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_80083B8C;
extern int D_80083B90;
extern int D_8008CC9C;
extern int D_80089864;
extern int D_8008EB3C;
s32 updateCamera();
s32 initPlayerList();
s32 startLegalScreen();
s32 applyAudioSettings();
s32 clearFlagRun();
s32 initSoundVoice();
s32 updateSpriteSlots();
s32 initSceneObjects();
s32 initScoreScreenObj();
s32 drawControllerPakPanel();
s32 processScoreQueue();
s32 recordContPadSlot();
s32 getChangedEntryMask();
s32 startPfsOpIfIdle();
s32 showLegalSprite();
s32 finishHudFrame();
s32 randomizeUiSprite();
s32 flashRecordFlag();
s32 waitFrames();
extern char D_80077944[];
extern char D_80077950[];
extern char D_8007795C[];
extern s32 activeCameraPtr;
extern char blinkListHead[];
extern char scoreScreenObj[];
extern char legalScreenObj[];
extern char spareSlotTable[];
extern char pendingVoice[];
extern char voiceSlotBase[];
extern char voiceContainer[];
extern char voiceSlotFlags[];
extern char pfsOpState[];
extern char hudRec[];

typedef struct { unsigned char head[0x9C]; int field; } __repair_view9C_s32;
typedef struct { unsigned char head[0xA0]; int field; } __repair_viewA0_s32;
typedef struct { unsigned char head[0x34]; int field; } __repair_view34_s32;
typedef struct { unsigned char head[0x8]; int field; } __repair_view8_s32;
/* Runs the title/logo setup, then loops forever: polls input, updates the scene and sprites, and draws each frame. */ void func_800346A0(void *task) {
    char *__base_D_8008CC80;
    s32 buttons;
    void *taskFuncs;
    void *taskFuncsLate;
    s32 pad[16];

    randomizeUiSprite(hudRec);
    initSceneObjects(scoreScreenObj);
    flashRecordFlag(hudRec, 0);
    showLegalSprite(hudRec, D_80077944);
    waitFrames(0x78);
    flashRecordFlag(hudRec, 1);
    showLegalSprite(hudRec, D_80077950);
    waitFrames(0x78);
    flashRecordFlag(hudRec, 1);
    showLegalSprite(hudRec, D_8007795C);
    waitFrames(0x78);
    flashRecordFlag(hudRec, 1);
    applyAudioSettings(spareSlotTable);
    startPfsOpIfIdle(pfsOpState);
    initPlayerList(blinkListHead);
    initScoreScreenObj(scoreScreenObj);
    startLegalScreen(legalScreenObj);
    (((__repair_view9C_s32 *)&scoreScreenObj)->field) = 0;
    (((__repair_viewA0_s32 *)&scoreScreenObj)->field) = 0;
for (;;)
{
    buttons = getChangedEntryMask(voiceSlotFlags) & 0xFF;
    loop_goto_1:
    {
 do { if ((buttons != 0) && ((*(int *)((char *)(__base_D_8008CC80 = voiceContainer) + 0x1c)) == 0)) {
        initSoundVoice(__base_D_8008CC80, buttons, (((__repair_view34_s32 *)&pendingVoice)->field) == 0);
    } } while (0);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    processScoreQueue(voiceSlotFlags, 1);
    clearFlagRun(voiceSlotBase);
    taskFuncs = M2C_FIELD(task, void **, 0x10);
    M2C_FIELD(taskFuncs, s32 (**)(void *), 0x14)(task + M2C_FIELD(taskFuncs, s16 *, 0x10));
    if (activeCameraPtr != 0) {
        updateCamera(activeCameraPtr);
    }
    taskFuncsLate = M2C_FIELD(task, void **, 0x10);
    M2C_FIELD(taskFuncsLate, s32 (**)(void *), 0x3C)(task + M2C_FIELD(taskFuncsLate, s16 *, 0x38));
    updateSpriteSlots(scoreScreenObj);
    if ((((__repair_view8_s32 *)&pfsOpState)->field) != 0) {
        drawControllerPakPanel(scoreScreenObj, 0);
    }
    finishHudFrame(hudRec);
    recordContPadSlot();
    continue;
break;
}
}

