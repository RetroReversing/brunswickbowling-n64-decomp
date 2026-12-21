#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in rmonSetSRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 length;
    u8 code;
    s8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused;
} KKHeader;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;
typedef struct {
    KKHeader header;
    s32 tid;
    struct {
        u32 sregs[32];
        u32 sp_dram_addr;
        u32 sp_mem_addr;
        u32 sp_rd_len;
        u32 sp_pc;
        u32 sp_wr_len;
        u32 sp_status;
        u32 sp_dma_full;
        u32 sp_dma_busy;
    } registers;
} KKCpScalarRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

u32 rmonReadWordAt(u32 *addr);
void rmonWriteWordBlocking(u32 *addr, u32 val);
int rmonIsRspRunning(void);
void func_8006A328(void);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedImemWord;
extern u32 rmonSavedDmem0;

/* Writes the 32 scalar registers and SP state the debugger sent into the RSP through DMEM and IMEM, restores the saved RSP state, then sends the reply. Returns -4 if the RSP is still running. */ /* Writes the 32 scalar registers and SP state the debugger sent into the RSP through DMEM and IMEM, restores the saved RSP state, then sends the reply. Returns -4 if the RSP is still running. */ s32 __rmonSetSRegs(KKHeader *req) {
    register KKCpScalarRegsetRequest *request = (KKCpScalarRegsetRequest *)req;
    KKObjectEvent replyEvent;
    int sregIndex;
    u32 loadInstr;

    if (rmonIsRspRunning()) {
        return -4;
    }

    rmonSavedSpPc = rmonReadWordAt((u32 *)0x04080000);
    rmonSavedImemWord = rmonReadWordAt((u32 *)0x04001000);
    rmonSavedDmem0 = rmonReadWordAt((u32 *)0x04000000);
    for (sregIndex = 0; sregIndex < 32; sregIndex++) {
        rmonWriteWordBlocking((u32 *)0x04000000, request->registers.sregs[sregIndex]);
        loadInstr = 0x8C000000;
        loadInstr |= (sregIndex & 0x1F) << 16;
        rmonWriteWordBlocking((u32 *)0x04001000, loadInstr);
        rmonWriteWordBlocking((u32 *)0x04080000, 0);
        func_8006A328();
    }
    rmonWriteWordBlocking((u32 *)0x04000000, rmonSavedDmem0);
    rmonWriteWordBlocking((u32 *)0x04001000, rmonSavedImemWord);
    rmonWriteWordBlocking((u32 *)0x04080000, rmonSavedSpPc);

    rmonWriteWordBlocking((u32 *)0x04040004, request->registers.sp_dram_addr);
    rmonWriteWordBlocking((u32 *)0x04040000, request->registers.sp_mem_addr);
    rmonWriteWordBlocking((u32 *)0x04080000, request->registers.sp_pc & 0xFFF);
    rmonWriteWordBlocking((u32 *)0x0404000C, request->registers.sp_wr_len);
    rmonWriteWordBlocking((u32 *)0x04040010, request->registers.sp_status);

    replyEvent.object = request->tid;
    replyEvent.header.code = request->header.code;
    replyEvent.header.error = 0;
    __rmonSendReply(&replyEvent.header, sizeof(replyEvent), 1);
    return 0;
}


