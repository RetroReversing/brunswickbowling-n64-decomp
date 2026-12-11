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
extern int D_8008B3DC;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_80013348();
s32 func_80013394();
s32 func_8002AB14();
s32 func_80034244();
extern s32 D_8007DA40;
extern s32 D_8007DA48;
extern char D_8007F618[];
extern char D_8008B3D8[];
extern char D_8008BA90[];

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { unsigned char head[0x4]; int field; } __repair_view4_s32;
void func_80011150(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *__base_D_8007DA48;
    s32 *var_v0_2;
    char *var_v0;
    char *var_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    void *var_v1_2;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    if (D_8007DA40 > 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) D_8007DA40;
        do { var_v1 = arg0 + 0x18; } while (0);
        __base_D_8007DA48 = &D_8007DA48;
        var_v0 = __base_D_8007DA48;
        do {
            M2C_FIELD(var_v1, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v0 + 0x0);
            /*__repair_loop_weight*/do { var_v0 += 0x10; } while (0);
            do { do { do { do { var_v1 += 0x10; } while (0); } while (0); } while (0); } while (0);
        } while (var_v0 != ((char *)__base_D_8007DA48 + 0x1C0));
        *(s32 *)var_v1 = *(s32 *)var_v0;
        do { do { var_v1_2 = arg0 + 0x1DC; } while (0); } while (0);
        var_v0_2 = D_8007F618;
        do {
            do { M2C_FIELD(var_v1_2, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v0_2 + 0x0); } while (0);
            var_v0_2 += 4;
            do { do { var_v1_2 += 0x10; } while (0); } while (0);
        } while (var_v0_2 != (D_8007F618 + 0x50));
        var_a1 = M2C_FIELD(var_v0_2, s32 *, 0);
        var_a2 = M2C_FIELD(var_v0_2, s32 *, 4);
        var_a3 = M2C_FIELD(var_v0_2, s32 *, 8);
        do { M2C_FIELD(var_v1_2, s32 *, 0) = var_a1; } while (0);
        do { M2C_FIELD(var_v1_2, s32 *, 4) = var_a2; } while (0);
        M2C_FIELD(var_v1_2, s32 *, 8) = var_a3;
        D_8007DA40 = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x10) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((__repair_view4_s32 *)__base_D_8007DA48)->field);
    (((__repair_view4_s32 *)__base_D_8007DA48)->field) = func_8002AB14(0xF, var_a1, var_a2, var_a3);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_80013348();
    func_80013394(0);
    func_80034244(D_8008BA90);
}
