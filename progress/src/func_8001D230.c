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

extern int statsEnabled;
s32 resetMatchState();
s32 func_80032214();
extern char matchModeState[];

typedef struct { unsigned char head[0x18]; int field; } __repair_view18_s32;
s32 func_8001D230(s32 arg0) {
    do { resetMatchState(arg0); } while (0);
    (((__repair_view18_s32 *)&matchModeState)->field) = 1;
    func_80032214(matchModeState);
    return 1;
}
