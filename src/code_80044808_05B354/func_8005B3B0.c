#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800971C0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064590 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B6E0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800120B0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB2A0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BA50 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080180 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800272D4 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4530 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022BA4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029380 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C900 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800911A0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A800 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BCE50 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099A20 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086E60 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069BC0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087900 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800654F0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B4F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019B660 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CDE40 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800651C0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800871B0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CF10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095970 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqRunUntilMarker in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Chan {
    u8 pad0[4];
    u8 *pdata;
    u8 pad8[4];
    s32 time;
    u8 pad10[0x34 - 0x10];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 handle;
    u8 pad48[0x74 - 0x48];
    s32 id;
    u8 pad78[0x9A - 0x78];
    u16 x9A;
    u8 pad9C[0xAA - 0x9C];
    u16 xAA;
    u16 xAC;
    u8 padAE[0xB7 - 0xAE];
    u8 xB7;
    u8 padB8[0xBB - 0xB8];
    u8 xBB;
    u8 padBC[0xD2 - 0xBC];
    u8 xD2;
    u8 xD3;
    u8 padD4[0x13C - 0xD4];
} Chan;

extern u8 *(*D_80097610[])(Chan *, u8 *);
void func_8005BD58(s32);
void func_8005D080(Chan *);
void func_8005D144(Chan *);
s32 func_8005DBAC(void);
extern s32 D_800A5A54;
extern Chan *D_800A5A5C;

/* Runs the bytecode of every channel with this id and the current handle until the stop marker opcode (0xAB, arg marker) or the end of data, then releases the handle. */
s32 func_8005B3B0(s32 seqId, s32 stopMarker)
{
    s32 handle;
    Chan *chan;
    s32 i;
    u8 *cur;
    u8 opcode;
    u8 ctrl;
    u8 lenByte;
    u8 *nextPtr;
    s32 len;
    u8 *afterLen;

    handle = func_8005DBAC();
    chan = D_800A5A5C;
    for (i = 0; i < D_800A5A54; i++, chan++) {
        if (chan->handle != handle || chan->id != seqId || chan->pdata == NULL) {
            continue;
        }
    next:
            cur = chan->pdata;
            opcode = *cur;
            if (opcode >= 0x80) {
                if (opcode == 0xAB && cur[1] == stopMarker) {
                    goto done;
                }
                chan->pdata = D_80097610[opcode & 0x7F](chan, cur + 1);
            } else {
                chan->pdata = cur + 1;
                if (chan->xD2 != 0) {
                    chan->pdata = cur + 2;
                    ctrl = cur[1];
                    chan->xBB = ctrl;
                    if (ctrl >= 0x80) {
                        chan->xBB = ctrl & 0x7F;
                        chan->xD2 = 0;
                        chan->xD3 = chan->xBB;
                    }
                } else {
                    chan->xBB = chan->xD3;
                }
                if (chan->xAC == 0 || chan->xB7 != 0) {
                    nextPtr = chan->pdata;
                    chan->xB7 = 0;
                    chan->pdata = nextPtr + 1;
                    lenByte = nextPtr[0];
                    if (lenByte < 0x80) {
                        chan->x9A = lenByte;
                    } else {
                        chan->pdata = nextPtr + 2;
                        chan->x9A = nextPtr[1] + ((lenByte & 0x7F) << 8);
                    }
                } else {
                    chan->x9A = chan->xAC;
                }
                chan->time += chan->x9A << 8;
            }
        if (chan->pdata != NULL) {
            goto next;
        }
    done:
        chan->x3C = chan->time;
        if (chan->pdata != NULL) {
            nextPtr = chan->pdata;
            len = nextPtr[2];
            afterLen = nextPtr + 3;
            if (len >= 0x80) {
                len &= 0x7F;
                len <<= 8;
                len |= nextPtr[3];
                afterLen = nextPtr + 4;
            }
            chan->xAA = 0;
            chan->x9A = len;
            chan->pdata = afterLen;
            chan->time -= len << 8;
        }
        chan->x40 = chan->time;
        if (chan->x38 != 0) {
            func_8005D080(chan);
        }
        if (chan->x34 != 0) {
            func_8005D144(chan);
        }
    }
    func_8005BD58(handle);
    return handle;
}
