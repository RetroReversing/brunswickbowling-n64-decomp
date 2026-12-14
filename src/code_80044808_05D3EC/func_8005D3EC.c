#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099210 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800665E0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D6E0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800140B0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD2A0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DA50 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BD70 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075028 in Wipeout 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082180 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DDA8 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800292D4 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6720 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024BA4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B3D0 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007112C in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E900 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800931DC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C7EC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BEEA0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BAC0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088E4C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BBE0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007418C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800898EC in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067540 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D53C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D69C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFE2C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800671FC in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800891B0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EF10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097970 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in relocateSoundBank in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #210453398177 in project #49; rechecked locally. */
/* adapted from similar verified C in ptrbank_relocate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    s32 base;
    s32 len;
    u8 type;
    u8 flags;
    u8 pad[2];
    s32 loop;
    s32 book;
} MusWave;

typedef struct {
    u8 header_name[16];
    u32 flags;
    u8 wbk_name[12];
    s32 count;
    u8 *basenote;
    u8 *detune;
    s32 wave_list;
} MusPtrBank;

extern f64 D_8007A238;
void func_8005D91C(s32 *p, s32 a, s32 n);
void func_80065110(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(o) (*(MusWave **)ADDR_OF((o) + ptr->wave_list))

/* Relocates a sound bank loaded at pptr: turns its stored offsets into pointers,
 * converts detune/basenote bytes into float pitch offsets, and fixes up each
 * wave's base, loop and book addresses. wptr is the wave data base. */
/* Relocates a loaded sound bank: turns its stored offsets into pointers, converts detune and basenote bytes into float pitch offsets, and fixes up each wave's base, loop and book addresses. */ void func_8005D3EC(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *ptr;
    s32 i;
    s32 c;
    u8 *p;
    f64 scale;
    f32 f;
    u8 unused[8];

    ptr = (MusPtrBank *)ADDR_OF(bankPtr);
    if (ptr->flags & 0x80000000)
        return;
    ptr->flags |= 0x80000000;
    func_8005D91C((s32 *)&ptr->basenote, bankPtr, 3);
    func_8005D91C((s32 *)ADDR_OF(ptr->wave_list), bankPtr, ptr->count);
    i = 0;
    if (ptr->count > 0) {
    scale = D_8007A238;
    do {
        p = ptr->detune + i * 4;
        {
            u8 db = *p;
            if (db & 0x80) c = db - 0x100; else c = db;
        }
        *(f32 *)p = (f = c) / scale;
        {
            u8 nb = ptr->basenote[i] - 0x30;
            if (nb & 0x80) f = nb - 0x100; else f = nb;
        }
        *(f32 *)p += f;
        p = (u8 *)WAVE(i * 4);
        if (((MusWave *)p)->flags == 0) {
            {
            s32 b = ((MusWave *)p)->base;
            if ((b & 0xFF000000) != 0xFF000000)
                ((MusWave *)p)->base = b += waveBase;
            }
            WAVE(i * 4)->flags = 1;
            wave = WAVE(i * 4);
            if (wave->loop)
                wave->loop += bankPtr;
            wave = WAVE(i * 4);
            if (wave->type == 0)
                wave->book += bankPtr;
        }
        i++;
    } while (i < ptr->count);
    }
    func_80065110();
}

