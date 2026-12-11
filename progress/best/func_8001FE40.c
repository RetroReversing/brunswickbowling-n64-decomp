/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80037248();
s32 func_80037360();
extern char D_80083980[];
extern char D_8008C050[];
extern char D_8008C090[];

void func_8001FE40(void *arg0) {
  s32 __repair_entry_var_s5;
    s32 temp_a1;
    s16 var_s3;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0;
    void *var_s7;

    var_s7 = arg0;
    var_s4 = 0;
    do {
        do { var_fp = 0; } while (0);
    } while (0);
loop_1:
    /*__repair_loop_weight*/{{{ var_s2 = 0; }}}
    if (var_s4 < 2) {
      s16 var_a2;
        var_a2 = 0xD9;
        if (var_s4 == 0) {
            var_a2 = 0xCA;
            var_s5 = 0x20;
            var_s3 = (*(s16 *)((s8 *)arg0 + 0x24));
            var_s1 = var_fp;
        } else {
            var_s5 = -0x20;
            var_s1 = (*(s16 *)((s8 *)var_s7 + 0x24)); var_s3 = var_s1 + 0x120;
            var_s1 = var_fp;
        }
        
        __repair_entry_var_s5 = var_s5;
        do {
            temp_s0 = var_s1 + D_80083980;
            var_s1 += 8;
            var_s2 += 1;
            { do { func_80037248((*(s32 **)((s8 *)temp_s0 + 0)), (*(s32 *)((s8 *)temp_s0 + 4))); } while (0); }
            temp_a1 = var_s3;
            var_s3 += __repair_entry_var_s5;
            { func_80037360((*(s32 **)((s8 *)temp_s0 + 0)), temp_a1, var_a2, 1); }
        } while (var_s2 < 0xA);
        do { do { do { var_fp += 0x50; } while (0); } while (0); } while (0);
        { s32 old, add, sum; do { do { do { do { old = var_s7; } while (0); } while (0); } while (0); } while (0);add = 2;sum = old + add;do { do { var_s7 = sum; } while (0); } while (0); }
        do { do { var_s4 += 1; } while (0); } while (0);
        goto loop_1;
    }
    { { { do { func_80037360(D_8008C050, (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0x24)) + 0x1E), 0xCC, 0); } while (0); } } }
    func_80037360(D_8008C090, (s16) ((*(u16 *)((s8 *)arg0 + 0x26)) + 0xA0), 0xDB, 0);
}
