#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} Task;
typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    Task list;
    void *msgQ;
    void *msg;
    char pad58[0x68 - 0x58];
    char done[0x88 - 0x68];
} ScTask;
typedef struct {
    char pad[0x20];
    u64 *dramStack;
    char pad24[4];
    u64 *outputBuff;
    u64 *outputSize;
} Buffers;
extern ScTask gfxTasks[];
extern Buffers gfxTaskBuffers;
extern void *colorBufferAddrs[];
extern u64 *const gfxYieldData;
extern u32 gfxBufferIndex;
extern s32 gfxFrameCountdown;
extern Gfx *gfxBufferStart[];
extern Gfx *gfxDlCursor;
extern u64 rspUcodeData[];
extern char gfxScheduler[];
extern char gfxTaskMsgQ[];
extern u64 rspBootUcode[];
extern u64 rspUcode[];
extern void func_80001068();
s32 getTaskMesgQueue();
s32 func_800680F0();
void func_80065110();
void func_8006D970();

/* Submits the current frame's display list as an RSP task: fills the task header and ucode pointers, sends it to the task message queue, and counts down gfxFrameCountdown. */ void func_8004DE88(void) {
    Gfx *dlStart = gfxBufferStart[gfxBufferIndex];
    ScTask *task = &gfxTasks[gfxBufferIndex];

    task->list.data_ptr = (u64 *) dlStart;
    task->list.data_size = (gfxDlCursor - dlStart) * sizeof(Gfx);
    task->list.type = 1;
    task->list.flags = 0;
    task->list.ucode_boot = rspBootUcode;
    task->list.ucode_boot_size = ((u8 *) func_80001068 + 0xD8) - (u8 *) rspBootUcode;
    task->list.ucode = rspUcode;
    task->list.ucode_data = rspUcodeData;
    task->list.ucode_size = 0x1000;
    task->list.ucode_data_size = 0x800;
    task->list.output_buff = gfxTaskBuffers.outputBuff;
    task->list.output_buff_size = gfxTaskBuffers.outputSize;
    task->list.dram_stack = gfxTaskBuffers.dramStack;
    task->list.dram_stack_size = 0x400;
    task->list.yield_data_ptr = gfxYieldData;
    task->list.yield_data_size = 0xC00;
    task->flags = 0x63;
    task->msgQ = gfxTaskMsgQ;
    task->next = 0;
    task->msg = gfxTasks[gfxBufferIndex].done;
    task->framebuffer = colorBufferAddrs[gfxBufferIndex];
    func_80065110();
    func_800680F0(getTaskMesgQueue(gfxScheduler), task, 1);
    if (gfxFrameCountdown != 0) {
        if (--gfxFrameCountdown == 0) {
            func_8006D970(0);
        }
    }
}

