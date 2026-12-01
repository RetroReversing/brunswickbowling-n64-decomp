#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8002B1BC in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E869C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026A8C in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D1D9C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009918C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E75C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ADBC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DB5C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B85C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F5AC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F69C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to dmaCacheGet in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005F3EC in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
extern DmaBlock *D_800A5AF0;
extern DmaBlock *D_800A5AF4;
extern OSIoMesg *D_800A5AFC;
extern u32 D_800A5B04;
extern s32 D_800A5B08;
extern OSMesgQueue D_800A5B10;
extern OSPiHandle *D_800A5B28;
extern OSPiHandle *D_800A5B30;

/* Returns the cache block that holds the ROM range starting at addr. If the
 * range is not cached, takes a free block, queues a DMA for it and returns it.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
/* Returns the cache block holding the ROM range at addr, queuing a DMA into a free block when it is not cached. */ DmaBlock *func_8005F3EC(u32 addr, s32 len) {
    OSPiHandle *handle;
    DmaBlock *node;
    DmaBlock *prev;
    DmaBlock *newBlock;
    OSIoMesg *dmaMsg;
    u32 end;

    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = D_800A5B30;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_800A5AB0 & 1) {
            return 0;
        }
        handle = D_800A5B28;
    }
    end = addr + len;
    prev = 0;
    for (node = D_800A5AF0; node != 0; node = node->next) {
        if (addr < node->addr) {
            break;
        }
        if (node->addr + D_800A5B04 >= end) {
            node->state = 2;
            return node;
        }
        prev = node;
    }
    newBlock = D_800A5AF4;
    if (newBlock == 0) {
        return D_800A5AF0;
    }
    D_800A5AF4 = newBlock->next;
    if (prev != 0) {
        newBlock->next = prev->next;
        if (newBlock->next != 0) {
            newBlock->next->prev = newBlock;
        }
        newBlock->prev = prev;
        prev->next = newBlock;
    } else {
        newBlock->prev = 0;
        newBlock->next = D_800A5AF0;
        if (D_800A5AF0 != 0) {
            D_800A5AF0->prev = newBlock;
        }
        D_800A5AF0 = newBlock;
    }
    newBlock->addr = addr & ~1;
    newBlock->state = 2;
    dmaMsg = &D_800A5AFC[D_800A5B08++];
    dmaMsg->hdr.pri = 0;
    dmaMsg->hdr.retQueue = &D_800A5B10;
    dmaMsg->dramAddr = newBlock->buf;
    dmaMsg->devAddr = newBlock->addr;
    dmaMsg->size = D_800A5B04;
    osEPiStartDma(handle, dmaMsg, 0);
    return newBlock;
}
