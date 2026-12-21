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

extern u8 *(*seqCommandTable[])(Chan *, u8 *);
void queueSeqBankMessage(s32);
void stepVoiceTimer(Chan *);
void advanceVolumeSequence(Chan *);
s32 startSeqBank(void);
extern s32 voiceChannelCount;
extern Chan *voiceChannels;

/* Runs the bytecode of every channel with this id and the current handle until the stop marker opcode (0xAB, arg marker) or the end of data, then releases the handle. */
/* Runs the bytecode of every channel with this id and the current handle until the stop marker opcode (0xAB, arg marker) or the end of data, then releases the handle. */ s32 func_8005B3B0(s32 seqId, s32 stopMarker)
{
    s32 handle;
    Chan *chan;
    s32 i;
    u8 *curPtr;
    u8 opcode;
    u8 ctrlByte;
    u8 lenFirstByte;
    u8 *nextPtr;
    s32 noteLen;
    u8 *afterLenPtr;

    handle = startSeqBank();
    chan = voiceChannels;
    for (i = 0; i < voiceChannelCount; i++, chan++) {
        if (chan->handle != handle || chan->id != seqId || chan->pdata == NULL) {
            continue;
        }
    next:
            curPtr = chan->pdata;
            opcode = *curPtr;
            if (opcode >= 0x80) {
                if (opcode == 0xAB && curPtr[1] == stopMarker) {
                    goto done;
                }
                chan->pdata = seqCommandTable[opcode & 0x7F](chan, curPtr + 1);
            } else {
                chan->pdata = curPtr + 1;
                if (chan->xD2 != 0) {
                    chan->pdata = curPtr + 2;
                    ctrlByte = curPtr[1];
                    chan->xBB = ctrlByte;
                    if (ctrlByte >= 0x80) {
                        chan->xBB = ctrlByte & 0x7F;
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
                    lenFirstByte = nextPtr[0];
                    if (lenFirstByte < 0x80) {
                        chan->x9A = lenFirstByte;
                    } else {
                        chan->pdata = nextPtr + 2;
                        chan->x9A = nextPtr[1] + ((lenFirstByte & 0x7F) << 8);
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
            noteLen = nextPtr[2];
            afterLenPtr = nextPtr + 3;
            if (noteLen >= 0x80) {
                noteLen &= 0x7F;
                noteLen <<= 8;
                noteLen |= nextPtr[3];
                afterLenPtr = nextPtr + 4;
            }
            chan->xAA = 0;
            chan->x9A = noteLen;
            chan->pdata = afterLenPtr;
            chan->time -= noteLen << 8;
        }
        chan->x40 = chan->time;
        if (chan->x38 != 0) {
            stepVoiceTimer(chan);
        }
        if (chan->x34 != 0) {
            advanceVolumeSequence(chan);
        }
    }
    queueSeqBankMessage(handle);
    return handle;
}
