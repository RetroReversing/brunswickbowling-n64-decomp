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
extern ScTask D_8009CC70[];
extern Buffers D_80095D90;
extern void *D_8009CBC0[];
extern u64 *const D_8009CBCC;
extern u32 gfxBufferIndex;
extern s32 D_8009CC44;
extern Gfx *gfxBufferStart[];
extern Gfx *gfxDlCursor;
extern u64 D_8007A750[];
extern char D_8009DB88[];
extern char D_800A1FD0[];
extern u64 D_80001070[];
extern u64 D_80001140[];
extern void func_80001068();
s32 getTaskMesgQueue();
s32 func_800680F0();
void func_80065110();
void func_8006D970();

void func_8004DE88(void) {
    Gfx *start = gfxBufferStart[gfxBufferIndex];
    ScTask *task = &D_8009CC70[gfxBufferIndex];

    task->list.data_ptr = (u64 *) start;
    task->list.data_size = (gfxDlCursor - start) * sizeof(Gfx);
    task->list.type = 1;
    task->list.flags = 0;
    task->list.ucode_boot = D_80001070;
    task->list.ucode_boot_size = ((u8 *) func_80001068 + 0xD8) - (u8 *) D_80001070;
    task->list.ucode = D_80001140;
    task->list.ucode_data = D_8007A750;
    task->list.ucode_size = 0x1000;
    task->list.ucode_data_size = 0x800;
    task->list.output_buff = D_80095D90.outputBuff;
    task->list.output_buff_size = D_80095D90.outputSize;
    task->list.dram_stack = D_80095D90.dramStack;
    task->list.dram_stack_size = 0x400;
    task->list.yield_data_ptr = D_8009CBCC;
    task->list.yield_data_size = 0xC00;
    task->flags = 0x63;
    task->msgQ = D_800A1FD0;
    task->next = 0;
    task->msg = D_8009CC70[gfxBufferIndex].done;
    task->framebuffer = D_8009CBC0[gfxBufferIndex];
    func_80065110();
    func_800680F0(getTaskMesgQueue(D_8009DB88), task, 1);
    if (D_8009CC44 != 0) {
        if (--D_8009CC44 == 0) {
            func_8006D970(0);
        }
    }
}

