/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
#define M2C_UNALIGNED32(expr) (expr)
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void updateVoiceState();
void replaceVoiceRequest();
u32 randRange();
s32 func_8000FB40();
s32 func_800149E4();
s32 setupObjectFromRecord();
s32 func_80032744();
s32 func_80032870();
extern s32 currentPlayer;
extern char playerNameTable[];
extern char D_80082368[];
extern char blinkListHead[];
extern char D_800827C4[];
extern char D_80082ED0[];
extern s32 menuCursorMode;
extern s32 D_8008996C;
extern char D_8008B470[];
extern char D_8008C5F8[];
extern s32 D_8008F0A0;
extern s32 D_80092524;
extern s32 D_800925F0;

typedef struct { s32 w[4]; } __repair_words4;
void func_8001AD98(void *arg0) {
    char *__base_D_80081AD0;
    s32 var_a0_3;
    s32 var_a0_3_b1;
    s32 var_a3;
    u32 var_v0;
    void *temp_a2;
    void *temp_v0;
    void *var_a0;
    void *var_a0_2;
    void *var_a1;
    void *var_v1;

    var_v1 = D_8008B470;
    var_a1 = var_v1 + 0x368;
    var_a0 = var_v1 + 0x338;
    temp_a2 = var_a1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(D_8008B470, s16 *, 0x330) = 0;
    loop_0: {
        s32 temp_t0;
        s32 temp_t1;
        s32 temp_t2;
        var_a3 = M2C_FIELD(var_a0, s32 *, 0);
        temp_t0 = M2C_FIELD(var_a0, s32 *, 4);
        temp_t1 = M2C_FIELD(var_a0, s32 *, 8);
        temp_t2 = M2C_FIELD(var_a0, s32 *, 0xC);
        M2C_FIELD(var_a1, s32 *, 0) = var_a3;
        M2C_FIELD(var_a1, s32 *, 4) = temp_t0;
        M2C_FIELD(var_a1, s32 *, 8) = temp_t1;
        M2C_FIELD(var_a1, s32 *, 0xC) = temp_t2;
        /*__repair_loop_weight*/do { var_a0 += 0x10; } while (0);
        do { var_a1 += 0x10; } while (0);
    } if (var_a0 != temp_a2) { goto loop_0; }
    var_a0_2 = D_8008B470 + 0x1C;
    var_v1 = blinkListHead + 0x2E;
    temp_v0 = blinkListHead + 0x2EE;
    if (((s32) var_v1 | (s32) var_a0_2) & 3) {
        loop_1: {
            var_a3 = M2C_UNALIGNED32(M2C_FIELD(var_v1, s32 *, 0));
            M2C_FIELD(var_a0_2, s32 *, 0) = var_a3;
            __builtin_memcpy((char *) ((char *) (var_a0_2) + 4), (char *) ((char *) (var_v1) + 4), 4);
            __builtin_memcpy((char *) ((char *) (var_a0_2) + 8), (char *) ((char *) (var_v1) + 8), 4);
            __builtin_memcpy((char *) ((char *) (var_a0_2) + 0xC), (char *) ((char *) (var_v1) + 0xC), 4);
            do { var_v1 += 0x10; } while (0);
            do { var_a0_2 += 0x10; } while (0);
        } if (var_v1 != temp_v0) { goto loop_1; }
    } else {
        do {
            M2C_FIELD(var_a0_2, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v1 + 0x0);
            do { var_v1 += 0x10; } while (0);
            do { var_a0_2 += 0x10; } while (0);
        } while (var_v1 != temp_v0);
    }
    D_8008996C = 0;
    __base_D_80081AD0 = playerNameTable;
    if ((M2C_FIELD(*(s32 *)((currentPlayer * 4) + __base_D_80081AD0), u8 *, 0x18) ^ 1) == 0) {
        setupObjectFromRecord(D_8008B470, D_800827C4, 1, M2C_FIELD(var_a0_2, s32 *, 0x0));
    } else {
        func_80032744(D_8008B470, 0, 1);
    }
    func_8000FB40();
    D_8008F0A0 = 1;
    D_80092524 = 0;
    D_800925F0 = 0;
    replaceVoiceRequest(arg0, (s32) &D_8008C5F8);
    updateVoiceState(D_80082ED0);
    func_80032870(D_8008B470);
    if ((menuCursorMode ^ 1) == 0) {
        var_a0_3 = 2;
        var_v0 = randRange(var_a0_3);
    } else {
        var_a0_3_b1 = 4;
        if ((menuCursorMode ^ 2) == 0) {
            var_v0 = randRange(2) + 2;
        } else {
            var_v0 = randRange(var_a0_3_b1);
        }
    }
    func_800149E4(*(s32 *)((var_v0 * 4) + D_80082368));
}
