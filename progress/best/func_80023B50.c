/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK startNextQueueEntry(M2C_UNK *);                   /* extern */
s32 func_80057660();                        /* extern */
extern M2C_UNK D_80082F78;
extern s32 D_80089820;
extern s32 blinkTimer;

s32 func_80023B50(void *arg0) {
    void *sp10;
    void *sp18;
    s32 temp_s0;
s32 __repair_result_temp_s0;
    
    
    s32 var_a1;
    s32 var_s4;
  s32 key;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_s5;
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 0)
    {
        temp_s0 = M2C_FIELD(arg0, s32 *, 0x24);
        D_80089820 = 0;
        if (temp_s0 != 0)
        {
            temp_s0 = blinkTimer - temp_s0;
            if (temp_s0 >= 0xFB)
            {
                var_v1 = 0xFA;
            }
            var_s4 = (s32) (var_v1 * 5) >> 3;
            if (M2C_FIELD(arg0, s32 *, 0x1C) != 0)
            {
                var_s4 = -var_s4;
            }
            var_a1 = 1;
            sp10 = M2C_FIELD(arg0, void **, 8);
            var_s4 = var_s4;
            for (;;) {
                s32 temp;
                temp = M2C_FIELD(arg0, s32 *, 0x28);
                temp_s5 = arg0 + 8;
                sp18 = temp_s5;
                if (sp10 == temp_s5) {
                    break;
                }
                var_v1 = 0x1A;
                if (sp10 != temp)
                {
                    var_v1 = M2C_FIELD(arg0, s16 *, 0x20);
                }
                do { var_v1 = M2C_FIELD(sp10, s16 *, 0x18) - var_v1; } while (0);
                if (var_v1 != 0)
                {
                    __repair_result_temp_s0 = func_80057660(var_s4, var_a1);
                    if (__repair_result_temp_s0 >= func_80057660(var_v1))
                    {
                        var_v1_2 = -var_v1;
                    }
                    else
                    {
                      var_v1_2 = var_s4;
                    }
                    var_a1 = 0;
                    M2C_FIELD(sp10, s16 *, 0x18) = (s16) ((u16) M2C_FIELD(sp10, s16 *, 0x18) + var_v1_2);
                }
                sp10 = M2C_FIELD(sp10, void **, 0);
            }
            if (var_a1 != 0)
            {
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
                if (M2C_FIELD(arg0, s32 *, 0x1C) != 0)
                {
                    if (M2C_FIELD(arg0, s32 *, 0x28) == 0)
                    {
                        temp_v0 = M2C_FIELD(arg0, void **, 0x10);
                        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s32), 0x54)(arg0 + M2C_FIELD(temp_v0, s16 *, 0x50), var_a1);
                        startNextQueueEntry(&D_80082F78);
                    }
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) blinkTimer;
    }
    return 1;
}
