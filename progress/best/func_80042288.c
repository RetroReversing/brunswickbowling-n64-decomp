/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_80048B3C(s32 *); /* extern */

typedef struct { s32 w[3]; } __repair_words3;
void func_80042288(s32 arg0, s32 arg1) {
    s32 temp_copy;
    char sp10[0x38];
    s32 *var_a2;
    
    s32 temp_v0;
    s32 var_a0;
    void *var_v1;
    s32 temp;

    var_a2 = sp10;
    temp_v0 = (arg1 * 0x38) + arg0;
    var_v1 = temp_v0 + 0x48;
 do
 {
   {
          do { do { do { (*(s32 *)((s8 *)var_a2 + 0)) = (s32) (*(s32 *)((s8 *)var_v1 + 0)); } while (0); } while (0); } while (0);
          (*(__repair_words3 *)((s8 *)var_a2 + 0x4)) = *(__repair_words3 *) ((s8 *) var_v1 + 0x4);
          /*__repair_loop_weight*/do { var_v1 += 0x10; } while (0);
          do { var_a2 += 4; } while (0);
      }
 } while (var_v1 != (temp + 0x78));
    temp = (*(s32 *)((s8 *)var_v1 + 0));
    temp_copy = (s32) (*(s32 *)((s8 *)var_v1 + 4));
    (*(s32 *)((s8 *)var_a2 + 0)) = temp;
    (*(s32 *)((s8 *)var_a2 + 4)) = temp_copy;
    do { var_a0 = 0; } while (0);
    do {
        (*(s8 *)((s8 *)((s32 *)((u8 *)sp10 + var_a0 * 16)) + 0x10)) = 0;
        (*(s8 *)((s8 *)((s32 *)((u8 *)sp10 + var_a0 * 16)) + 0x11)) = 0x64;
        do { var_a0 += 1; } while (0);
    } while (var_a0 < 3);
    func_80048B3C(sp10);
}
