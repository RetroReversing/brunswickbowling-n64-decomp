/* Partial candidate from function #137438953714 in project #32; rechecked locally. */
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

s32 storeWord(s32, s32);                /* extern */
u32 readRomWord(u32);                         /* extern */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
void copyFromRomDma(u32, u8 *, u32);      /* extern */
s32 copyToRamDma(s32, s32, s32);           /* extern */
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32); /* extern */
s32 osSendMesg(OSMesgQueue *, OSMesg, s32); /* extern */
extern s32 D_800971C0;
extern OSMesgQueue D_800A38A0;
extern OSMesgQueue D_800A4B50;

void func_80055CB0(void) {
    void *sp10;
    u32 temp_v0;
loop_1:
    for (;;) {
        s32 *state = &D_800971C0;
        osRecvMesg(&D_800A4B50, &sp10, 1);
        if ((*(s32 *)((s8 *)sp10 + 4)) != 0) {
            if ((*(s32 *)((s8 *)sp10 + 8)) == 1) {
                if ((*(s32 *)((s8 *)sp10 + 0xC)) & 0x80000000) {
                    do {*state = 0;}while(0);
                }
                copyToRamDma(0xB1FF0000, (*(s32 *)((s8 *)sp10 + 0)), (*(s32 *)((s8 *)sp10 + 4)));
                if ((*(s32 *)((s8 *)sp10 + 0xC)) & 0x80000000) {
                    *state = 1;
                }
            }
        }
        osRecvMesg(&D_800A38A0, NULL, 0);
        storeWord(0xB1FFFFE4, (*(s32 *)((s8 *)sp10 + 0x10)));
        storeWord(0xB1FFFFE8, (*(s32 *)((s8 *)sp10 + 0x14)));
        storeWord(0xB1FFFFEC, (*(s32 *)((s8 *)sp10 + 0x18)));
        storeWord(0xB1FFFFD8, 0x01010101);
        storeWord(0xB1FFFFE0, (s32) (*(u16 *)((s8 *)sp10 + 0xE)));
        osRecvMesg(&D_800A38A0, NULL, 1);
        if (((*(s32 *)((s8 *)sp10 + 4)) != 0) && ((*(s32 *)((s8 *)sp10 + 8)) == 0)) {
            temp_v0 = readRomWord(0xB1FFFFDC);
            if (temp_v0 != 0) {
                if ((*(s32 *)((s8 *)sp10 + 0xC)) & 0x80000000) {
                    *state = 0;
                }
                copyFromRomDma(0xB1FF0000, (u8 *)(*(s32 *)((s8 *)sp10 + 0)), temp_v0);
                if ((*(s32 *)((s8 *)sp10 + 0xC)) & 0x80000000) {
                    *state = 1;
                }
            }
        }
        if ((*(s32 *)((s8 *)sp10 + 0x1C)) == 0) {
            goto loop_1;
        }
        osSendMesg((OSMesgQueue *)(*(s32 *)((s8 *)sp10 + 0x1C)), (OSMesg)readRomWord(0xB1FFFFDC), 1);
        continue;
        break;
    }
}
