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

extern short D_80083764;
s32 initSaveBuffer();
s32 runPakOpOnSaveStream();
s32 saveBowlerToPak();
s32 func_800233FC();
s32 func_80040A5C();
s32 startPfsOpIfIdle();
s32 func_800416B4();
extern char playerRecs[];
extern s32 currentPlayer;
extern char playerNameTable[];
extern s32 D_80082F8C;
extern char D_800836F0[];
extern char D_80083744[];
extern char saveStream[];
extern char pfsOpState[];

s32 func_8001E3E0(void) {
    char *__base_D_80081AD0;

    __base_D_80081AD0 = playerNameTable;
    func_80040A5C(pfsOpState, 0, -1);
    func_800416B4(pfsOpState);
    if (D_80082F8C == D_800836F0) {
        saveBowlerToPak(saveStream, (currentPlayer * 0x1C4) + playerRecs, *(s32 *)((currentPlayer * 4) + __base_D_80081AD0), currentPlayer);
    } else {
        func_800233FC(D_80083744);
        initSaveBuffer(saveStream);
        runPakOpOnSaveStream(saveStream);
    }
    startPfsOpIfIdle(pfsOpState);
    return 1;
}
