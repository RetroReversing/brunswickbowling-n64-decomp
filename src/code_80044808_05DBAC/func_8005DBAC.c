#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800999D0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066DA0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DEA0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014870 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDA60 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E210 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082940 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029A94 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6EE0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025364 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D05EC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BB90 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F0C0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009399C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CFAC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF660 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C280 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008960C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C3A0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A0AC in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067D00 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DE5C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSeqBank in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk4;
    u8 pad8[0x34 - 8];
    s32 unk34;
    s32 unk38;
    u8 pad3C[8];
    s32 unk44;
    u8 pad48[0x74 - 0x48];
    void *bank;
    u8 pad78[8];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    u8 pad90[0xD2 - 0x90];
    u8 unkD2;
    u8 padD3[0x13C - 0xD3];
} Voice;
typedef struct Bank {
    s32 unk0;
    s32 count;
    s32 unk8;
    s32 *tables[3];
    s32 other[3];
    s32 unk24;
    s32 loaded;
} Bank;

s32 allocSeqVoice(Bank *, s32);
void resetSeqChannel(Voice *);
extern Voice *voiceChannels;
extern s32 nextBankHandle;
extern s32 seqDefaultBank;

static inline void relocate(s32 *list, s32 n, s32 base) {
    s32 offset = base;
    s32 i;

    for (i = 0; i < n; i++) {
        if (list[i] != 0) {
            list[i] += offset;
        }
    }
}

/* Starts a sequence bank: on first use relocates its table pointers, allocates a master voice and one voice per active table entry, and returns the bank handle. */
/* Starts a sequence bank: on first use relocates its table pointers, allocates a master voice and one voice per active table entry, and returns the bank handle. */ s32 func_8005DBAC(Bank *bank) {
    Voice *voice;
    s32 count;
    s32 handle;
    s32 i;
    s32 bankBase;

    count = bank->count;
    bankBase = (s32)bank;
    if (bank->loaded == 0) {
        bank->loaded = 1;
        relocate((s32 *)&bank->tables, 7, bankBase);
        relocate(bank->tables[0], count, bankBase);
        relocate(bank->tables[1], count, bankBase);
        relocate(bank->tables[2], count, bankBase);
    }
    handle = nextBankHandle++;
    voice = &voiceChannels[allocSeqVoice(bank, -1)];
    resetSeqChannel(voice);
    voice->unkD2 = 1;
    voice->bank = bank;
    voice->flags |= 3;
    voice->unk4 = voice->unk80 = bank->unk24;
    voice->unk44 = handle;
    for (i = 0; i < count; i++) {
        if (bank->tables[0][i] != 0) {
            voice = &voiceChannels[allocSeqVoice(bank, i)];
            resetSeqChannel(voice);
            voice->unkD2 = 1;
            voice->bank = bank;
            voice->flags |= 1;
            voice->unk38 = voice->unk8C = bank->tables[1][i];
            voice->unk34 = voice->unk88 = bank->tables[2][i];
            voice->unk4 = voice->unk80 = bank->tables[0][i];
            voice->unk44 = handle;
        }
    }
    seqDefaultBank = 0;
    return handle;
}
