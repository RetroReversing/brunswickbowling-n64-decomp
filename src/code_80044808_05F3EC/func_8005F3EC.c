#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to dmaCacheGet in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue OSMesgQueue;
typedef struct OSPiHandle OSPiHandle;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;
typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    OSPiHandle *piHandle;
} OSIoMesg;
s32 osEPiStartDma(OSPiHandle *, OSIoMesg *, s32);

typedef struct DmaBlock {
    struct DmaBlock *prev;
    struct DmaBlock *next;
    s32 state;
    u32 addr;
    void *buf;
} DmaBlock;

extern u32 D_800A5AB0;
extern DmaBlock *dmaActiveHead;
extern DmaBlock *dmaFreeHead;
extern OSIoMesg *D_800A5AFC;
extern u32 dmaBufSize;
extern s32 dmaPendingMsgs;
extern OSMesgQueue dmaMsgQueue;
extern OSPiHandle *dmaPiHandle;
extern OSPiHandle *D_800A5B30;

/* Returns the cache block holding the ROM range at addr, queuing a DMA into a free block when it is not cached.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
DmaBlock *func_8005F3EC(u32 addr, s32 len) {
    OSPiHandle *devHandle;
    DmaBlock *block;
    DmaBlock *prevBlock;
    DmaBlock *newBlock;
    OSIoMesg *dmaMsg;
    u32 endAddr;

    if ((addr & 0xFF000000) == 0xFF000000) {
        devHandle = D_800A5B30;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_800A5AB0 & 1) {
            return 0;
        }
        devHandle = dmaPiHandle;
    }
    endAddr = addr + len;
    prevBlock = 0;
    for (block = dmaActiveHead; block != 0; block = block->next) {
        if (addr < block->addr) {
            break;
        }
        if (block->addr + dmaBufSize >= endAddr) {
            block->state = 2;
            return block;
        }
        prevBlock = block;
    }
    newBlock = dmaFreeHead;
    if (newBlock == 0) {
        return dmaActiveHead;
    }
    dmaFreeHead = newBlock->next;
    if (prevBlock != 0) {
        newBlock->next = prevBlock->next;
        if (newBlock->next != 0) {
            newBlock->next->prev = newBlock;
        }
        newBlock->prev = prevBlock;
        prevBlock->next = newBlock;
    } else {
        newBlock->prev = 0;
        newBlock->next = dmaActiveHead;
        if (dmaActiveHead != 0) {
            dmaActiveHead->prev = newBlock;
        }
        dmaActiveHead = newBlock;
    }
    newBlock->addr = addr & ~1;
    newBlock->state = 2;
    dmaMsg = &D_800A5AFC[dmaPendingMsgs++];
    dmaMsg->hdr.pri = 0;
    dmaMsg->hdr.retQueue = &dmaMsgQueue;
    dmaMsg->dramAddr = newBlock->buf;
    dmaMsg->devAddr = newBlock->addr;
    dmaMsg->size = dmaBufSize;
    osEPiStartDma(devHandle, dmaMsg, 0);
    return newBlock;
}
