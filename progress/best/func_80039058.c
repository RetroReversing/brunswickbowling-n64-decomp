/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_80089864;
extern unsigned char D_80089860;
void packPlayerRecord();
void startVoiceRequest();
void releaseVoiceNode();
s32 findLowestSetBit();
extern char playerRecs[];
extern s32 currentPlayer;
extern char playerNames[];
extern char playerNameTable[];
extern s32 D_800827B8;
extern char D_80082E90[];
extern char pendingVoice[];
extern char D_8008C864[];
extern char D_8008E9B0[];

struct __rows_D_8008E9B0_4 { char pad[0xc]; struct { s32 m0; } e[1]; };
struct __rows_D_80081AD0_4 { struct { s32 m0; } e[1]; };
s32 func_80039058(void *arg0, u8 arg1, s32 arg2) {
    s32 var_a0;
    s32 var_v1;
    u8 *temp_a1;
    unsigned char *__base_D_80089860;

    __base_D_80089860 = &D_80089860;

    if (arg2 == 0x20A) {
        var_v1 = 0;
        if (D_80089864 != 0) {
            
            var_v1 = (((struct __rows_D_8008E9B0_4 *)D_8008E9B0)->e[(*__base_D_80089860)].m0) == 0;
        }
        if (var_v1 != 0) {
            (*__base_D_80089860) = arg1;
        }
        var_a0 = 0;
        if (D_800827B8 == D_80082E90) {
            var_a0 = M2C_FIELD((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0), u8 *, 0x18) == 1;
        }
        if ((var_a0 != 0) && (M2C_FIELD(((findLowestSetBit((s32) &D_8008E9B0, M2C_FIELD((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0), u8 *, 0x2C)) * 4) + D_8008E9B0), s32 *, 0xC) == 0)) {
            temp_a1 = ((((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0) - (s32) &playerNames) / 92U) * 0x1C4) + playerRecs;
            M2C_FIELD(temp_a1, u8 *, 0x1B8) = arg1;
            packPlayerRecord((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0), temp_a1, 1);
        }
        startVoiceRequest(D_8008C864, 1);
        releaseVoiceNode(arg0);
    }
    return 0;
}
