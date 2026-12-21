/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 *allocFromHeapTop();
s32 dmaReadUnaligned();
s32 initAudioDriver();
s32 setAudioMixLevels();
s32 pushValueEvent();
extern s32 D_80097040[];
extern s32 D_80097044;
extern char D_8009DB88[];
extern struct { s32 * value; } D_800A2110;
extern char D_800A2118[];
extern char D_B0099200[];
extern char D_B009A704[];
extern char D_B009A800[];
extern char D_B0287900[];
extern char D_B0287C3E[];

void initAudio(void) {
    s32 sp10[18];

    if (D_80097040 == NULL) {
        sp10[4] = (s32) (allocFromHeapTop(0x29810, 0x40));
        D_800A2110.value = allocFromHeapTop(0x2000, 0x10);
    }
    dmaReadUnaligned(D_B0099200, D_800A2110.value, D_B009A704 - D_B0099200);
    sp10[1] = 0x10;
    do { dmaReadUnaligned(D_B0287900, D_800A2118, D_B0287C3E - D_B0287900); } while (0);
    sp10[9] = 0x40;
    sp10[2] = (s32) (D_8009DB88);
    sp10[3] = 0x28;
    sp10[5] = 0x29810;
    do { sp10[7] = (s32) (D_B009A800);
    sp10[11] = 0x2B11;
    sp10[10] = 0x100;
    sp10[8] = (s32) (D_800A2118);
    sp10[12] = 0x1000;
    sp10[0] = 0;
    sp10[13] = 1;
    sp10[14] = 0x24;
    sp10[15] = 0x800; sp10[6] = (s32) (D_800A2110.value); initAudioDriver(sp10, D_800A2110.value); } while (0);
    do { setAudioMixLevels(1, 0x3FFF); } while (0);
    setAudioMixLevels(2, 0x3FFF);
    pushValueEvent(0);
    (*(s32 *)((s8 *)D_80097040 + 0x4)) = 1;
}
