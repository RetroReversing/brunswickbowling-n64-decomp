#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in __rmonSetVRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef s32 TVid;
typedef struct KKHeader {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused2;
} KKHeader;
typedef struct KKObjectRequest {
    KKHeader header;
    TVid object;
} KKObjectRequest;
typedef struct KKSetBkptRequest {
    KKHeader header;
    TVid object;
    u32* addr;
    u32 nbytes;
} KKSetBkptRequest;
typedef struct KKBkptEvent {
    KKHeader header;
    TVid object;
    s32 bp;
    u32 instruction;
} KKBkptEvent;
typedef struct BreakInfo {
    u32* breakAddress;
    u32 oldInstruction;
} BreakInfo;
extern void __rmonSendReply(KKHeader*, s32, s32);
typedef KKObjectRequest KKObjectEvent;
extern u32 rmonReadWordAt(u32);
extern void rmonWriteWordBlocking(u32, u32);
extern void __rmonCopyWords(u32, void*, s32);
extern s32 rmonIsRspRunning(void);
extern void func_8006A328(void);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedImemWord;
extern u32 rmonSavedDmem0;
extern u32 rmonSavedDmem1;
extern u32 rmonSavedDmem2;
extern u32 rmonSavedDmem3;

/* Debug monitor: loads the 32 RSP vector registers from the request via LWC2, then restores the saved RSP state and sends a reply. */ /* Debug monitor: loads the 32 RSP vector registers from the request via LWC2, then restores the saved RSP state and sends a reply. */ s32 __rmonSetVRegs(KKObjectRequest* request) {
    KKObjectEvent reply;
    s32 vreg;
    u32 lwc2Instr;

    if (rmonIsRspRunning() != 0) {
        return -4;
    }
    rmonSavedSpPc = rmonReadWordAt(0x04080000);
    rmonSavedImemWord = rmonReadWordAt(0x04001000);
    rmonSavedDmem0 = rmonReadWordAt(0x04000000);
    rmonSavedDmem1 = rmonReadWordAt(0x04000004);
    rmonSavedDmem2 = rmonReadWordAt(0x04000008);
    rmonSavedDmem3 = rmonReadWordAt(0x0400000C);
    for (vreg = 0; vreg < 32; vreg++) {
        __rmonCopyWords(0x04000000, (u8*)request + 0x10 + vreg * 4, 4);
        lwc2Instr = 0xC8000000;
        lwc2Instr |= (vreg & 0x1F) << 16;
        lwc2Instr &= 0xFFFF07FF;
        lwc2Instr |= 0x2000;
        rmonWriteWordBlocking(0x04001000, lwc2Instr);
        rmonWriteWordBlocking(0x04080000, 0);
        func_8006A328();
    }
    rmonWriteWordBlocking(0x04000000, rmonSavedDmem0);
    rmonWriteWordBlocking(0x04000004, rmonSavedDmem1);
    rmonWriteWordBlocking(0x04000008, rmonSavedDmem2);
    rmonWriteWordBlocking(0x0400000C, rmonSavedDmem2);
    rmonWriteWordBlocking(0x04001000, rmonSavedImemWord);
    rmonWriteWordBlocking(0x04080000, rmonSavedSpPc);
    reply.object = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, 0x10, 1);
    return 0;
}



