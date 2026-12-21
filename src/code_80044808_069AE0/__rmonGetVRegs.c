#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in __rmonGetVRegs in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
extern s32 rmonWriteBytes(u8*, u32, u32);
extern void __rmonSendHeader(KKHeader*, s32, s32);
extern void __rmonSendData(char*, u32);
extern s32 rmonIsRspRunning(void);
extern void func_8006A328(void);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedImemWord;
extern u32 rmonSavedDmem0;
extern u32 rmonSavedDmem1;
extern u32 rmonSavedDmem2;
extern u32 rmonSavedDmem3;

/* Debug monitor request: saves the RSP state, dumps the 32 vector registers one at a time by executing a store instruction in IMEM, then restores the saved state. */ /* Debug monitor request: saves the RSP state, dumps the 32 vector registers one at a time by executing a store instruction in IMEM, then restores the saved state. */ s32 __rmonGetVRegs(KKObjectRequest* request) {
    KKObjectEvent reply;
    u8 vregBuf[0x200];
    s32 i;
    s32 sent;
    s32 payloadSize;
    u8* sizeBytes;
    u32 storeInstr;

    if (rmonIsRspRunning() != 0) {
        return -4;
    }
    reply.object = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.header.length = 0x210;
    payloadSize = 0x210;
    sizeBytes = (u8*)&payloadSize;
    sent = 0;
    do {
        sent += rmonWriteBytes(sizeBytes + sent, 4 - sent, 8);
    } while (sent < 4);
    __rmonSendHeader(&reply.header, 0x10, 1);
    rmonSavedSpPc = rmonReadWordAt(0x04080000);
    rmonSavedImemWord = rmonReadWordAt(0x04001000);
    rmonSavedDmem0 = rmonReadWordAt(0x04000000);
    rmonSavedDmem1 = rmonReadWordAt(0x04000004);
    rmonSavedDmem2 = rmonReadWordAt(0x04000008);
    rmonSavedDmem3 = rmonReadWordAt(0x0400000C);
    for (i = 0; i < 32; i++) {
        storeInstr = 0xE8000000;
        storeInstr |= (i & 0x1F) << 16;
        storeInstr &= 0xFFFF07FF;
        storeInstr |= 0x2000;
        rmonWriteWordBlocking(0x04001000, storeInstr);
        rmonWriteWordBlocking(0x04080000, 0);
        func_8006A328();
        __rmonSendData((char*)0x04000000, 0x10);
    }
    rmonWriteWordBlocking(0x04000000, rmonSavedDmem0);
    rmonWriteWordBlocking(0x04000004, rmonSavedDmem1);
    rmonWriteWordBlocking(0x04000008, rmonSavedDmem2);
    rmonWriteWordBlocking(0x0400000C, rmonSavedDmem2);
    rmonWriteWordBlocking(0x04001000, rmonSavedImemWord);
    rmonWriteWordBlocking(0x04080000, rmonSavedSpPc);
    return 0;
}



