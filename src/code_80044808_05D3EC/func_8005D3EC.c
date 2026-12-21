#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

extern f64 detuneScale;
void relocateOffsets(s32 *table, s32 base, s32 n);
void func_80065110(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(bank, o) (*(MusWave **)ADDR_OF((o) + (bank)->wave_list))

/* Relocates a loaded sound bank in place: stored offsets become pointers, detune and basenote bytes become float pitch offsets, and each wave's base, loop and book addresses are fixed up. */
void func_8005D3EC(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *bank;
    s32 i;
    s32 detuneCents;
    u8 *entry;
    f64 scale;
    f32 pitch;
    u8 unused[8];

    bank = (MusPtrBank *)ADDR_OF(bankPtr);
    if (bank->flags & 0x80000000)
        return;
    bank->flags |= 0x80000000;
    relocateOffsets((s32 *)&bank->basenote, bankPtr, 3);
    relocateOffsets((s32 *)ADDR_OF(bank->wave_list), bankPtr, bank->count);
    i = 0;
    if (bank->count > 0) {
    scale = detuneScale;
    do {
        entry = bank->detune + i * 4;
        {
            u8 detuneByte = *entry;
            if (detuneByte & 0x80) detuneCents = detuneByte - 0x100; else detuneCents = detuneByte;
        }
        *(f32 *)entry = (pitch = detuneCents) / scale;
        {
            u8 noteByte = bank->basenote[i] - 0x30;
            if (noteByte & 0x80) pitch = noteByte - 0x100; else pitch = noteByte;
        }
        *(f32 *)entry += pitch;
        entry = (u8 *)WAVE(bank, i * 4);
        if (((MusWave *)entry)->flags == 0) {
            {
            s32 base = ((MusWave *)entry)->base;
            if ((base & 0xFF000000) != 0xFF000000)
                ((MusWave *)entry)->base = base += waveBase;
            }
            WAVE(bank, i * 4)->flags = 1;
            wave = WAVE(bank, i * 4);
            if (wave->loop)
                wave->loop += bankPtr;
            wave = WAVE(bank, i * 4);
            if (wave->type == 0)
                wave->book += bankPtr;
        }
        i++;
    } while (i < bank->count);
    }
    func_80065110();
}
