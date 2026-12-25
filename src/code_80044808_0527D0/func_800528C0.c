#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 type; } Msg;
typedef struct {
    u8 stack[0x21B0];
    s32 mq[6];
    s32 msgs[16];
    s32 unk2208;
    volatile s32 state;
    s32 unk2210[4];
} SpTaskState;
void applyViModeScale(void);
void fadeAllVoiceChannels(void);
s32 osRecvMesg(void *, void *, s32);
void osViBlack(s32);
s32 readPendingCounter(void);
u64 func_800570C0(u64, u64);
u64 osGetTime(void);
extern SpTaskState spTaskState;
extern s32 colorBufferAddrs[];
extern u32 D_8009DB6C;
extern volatile u32 D_800A2108;
extern u32 displaySlot;
extern s32 gfxBufferIndex;
extern volatile s32 gfxFrameCount;
extern u64 lastFrameTick;
extern volatile u32 spTaskFlag;

/* Message loop for the graphics thread. Type 1 counts a finished RSP task and clears the busy state once the display has caught up; type 2 starts a task and records its frame time; type 4 fades the audio and blanks the screen for a mode change. */
void func_800528C0(void) {
    Msg *msg;

    for (;;) {
        osRecvMesg(&spTaskState.mq, &msg, 1);
        switch (msg->type) {
        case 1:
            spTaskFlag++;
            D_800A2108++;
            if (spTaskState.state == 3 && readPendingCounter() == colorBufferAddrs[gfxBufferIndex ^ 1] && spTaskFlag >= displaySlot) {
                spTaskState.state = 0;
            }
            break;
        case 2:
            D_8009DB6C = (osGetTime() - lastFrameTick) * 64 / 3000;
            spTaskState.state = 3;
            gfxFrameCount--;
            break;
        case 4:
            fadeAllVoiceChannels();
            applyViModeScale();
            gfxFrameCount += 2;
            osViBlack(1);
            break;
        }
    }
}
