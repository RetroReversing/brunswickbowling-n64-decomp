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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80066C50(s32, s32, s32);
s32 osCreateThread();
s32 osSetEventMesg();
s32 osStartThread();
extern s32 D_800971C0;
extern char D_800A3894[];
extern char D_800A38A0[];
extern char D_800A48C0[];
extern char D_800A48C4[];
extern char D_800A48D0[];
extern char D_800A4B50[];
extern char D_800A4B68[];
extern char D_800A4B70[];
extern char D_800A4D20[];
extern s32 func_80055CB0;

void initDriveThread(s32 arg0) {
    if (D_800971C0 == 0) {
        D_800971C0 = 1;
        func_80066C50(D_800A48D0, D_800A48C4, 1);
        func_80066C50(D_800A4B50, ((s32 *) ((u8 *) &D_800A48D0 - 0x10)), 1);
        func_80066C50(D_800A4D20, D_800A4B68, 1);
        func_80066C50(D_800A38A0, D_800A3894, 1);
        osSetEventMesg(0, D_800A38A0, 1);
        osCreateThread(D_800A4B70, 0x4653, &func_80055CB0, 0, D_800A48C0, arg0);
        osStartThread(D_800A4B70);
    }
}
