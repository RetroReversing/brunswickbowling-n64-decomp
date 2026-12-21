/* Draft from identical target func_8002BC5C, retargeted and judged independently. */
/* Draft from identical target func_8002B6C4, retargeted and judged independently. */
/* Draft from identical target func_8002B6C4, retargeted and judged independently. */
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

extern int spareSlotTable;
s32 isSmallBlockModified();
s32 applyAudioSettings();
s32 func_80023FBC();
s32 setObjectPos();
extern char sentinelNode[];
extern char D_8008FD78[];

void func_8002B6C4(void *arg0, u8 arg1, s32 arg2, s32 arg3) {
    int *__base_D_800891B0;
    if (arg2 >= 0x209) {
        if (arg2 >= 0x20B) {
            if (arg2 == 0x20B) {
                __base_D_800891B0 = &spareSlotTable; do { } while (0);
                M2C_FIELD(*(s32 *)(void * *)((*(&spareSlotTable)) + 4), s32 (**)(void *, s32, s32 *), 0xC)(M2C_FIELD(*(s32 *)(void * *)((*(&spareSlotTable)) + 4), s16 *, 8) + (s8 *)(&spareSlotTable), (*(&spareSlotTable)), (&spareSlotTable));
                applyAudioSettings((&spareSlotTable));
                goto block_6;
            }
        } else {
            __base_D_800891B0 = &spareSlotTable;
            applyAudioSettings(__base_D_800891B0);
            if (isSmallBlockModified(__base_D_800891B0) == 0) {
                M2C_FIELD(arg0, s32 **, 0x34) = sentinelNode;
            }
block_6:
            setObjectPos(D_8008FD78, 0, 0);
        }
    }
    func_80023FBC(arg0, arg1, arg2, arg3);
}
