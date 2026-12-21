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

s32 resetSoundChannel(s32);                         /* extern */
s32 calcStrikeBonus(void *, s32);                     /* extern */
extern s32 playerCount;
extern void *playerNameTable;

s32 func_8002DD30(void *arg0_in, s32 arg1) {
  
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    void **__base_D_80081AD0;
    s32 *__base_D_8007DA44;
    s32 temp_hi;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s3;
    s32 var_v1;
    
    void *temp_v0;
    void *var_s4;

     var_s3 = arg1; 
    __base_D_80081AD0 = &playerNameTable;
    var_s4 = (*(void **)((s8 *)(((&playerNameTable))[var_s3]) + 0x44));
for (;;)
{
    var_s3 += 1;
    if ((*(s32 *)((s8 *)arg0_in + 4)) != 0) {
        (*(s32 *)((s8 *)var_s4 + 0x108)) = (s32) ((*(s32 *)((s8 *)var_s4 + 0x108)) + 1);
    }
    __base_D_8007DA44 = playerCount; do { } while (0);
    if (var_s3 >= (*__base_D_8007DA44)) {
        var_s3 = 0;
    } else {
        dead_count_0++;
    }
    var_s4 = (*(void **)((s8 *)(((&playerNameTable))[var_s3]) + 0x44));
    if (var_s3 == (*(s32 *)((s8 *)arg0_in + 0xC))) {
        if ((*(s32 *)((s8 *)arg0_in + 4)) != 0) {
            temp_v1 = (*(s32 *)((s8 *)arg0_in + 0x2C)) + 1;
            (*(s32 *)((s8 *)arg0_in + 0x2C)) = temp_v1;
            if (temp_v1 == 0xC) {
                var_s3 = 0;
                (*(s32 *)((s8 *)arg0_in + 8)) = 1;
                (*(s32 *)((s8 *)arg0_in + 0xC)) = 0;
                (*(s32 *)((s8 *)arg0_in + 0x10)) = -1;
            }
            (*(s32 *)((s8 *)arg0_in + 0x30)) = 0;
            var_s1 = 0;
            __base_D_80081AD0 = (&playerNameTable);
loop_10:
            var_s1 += 1;
            if (var_s1 < (*__base_D_8007DA44)) {
                temp_v0 = *__base_D_80081AD0;
                do { __base_D_80081AD0 += 1; resetSoundChannel((*(s32 *)((s8 *)temp_v0 + 0x44)) + 0xF4); } while (0);
                goto loop_10;
            }
            if ((*(s32 *)((s8 *)arg0_in + 8)) == 0) {
                temp_v0_2 = calcStrikeBonus(arg0_in, (*(s32 *)((s8 *)arg0_in + 0x2C)));
                temp_hi = (s32) ((*(s32 *)((s8 *)arg0_in + 0xC)) + 1) % (s32) (*__base_D_8007DA44);
                do { (*(s32 *)((s8 *)arg0_in + 4)) = 0; (*(s32 *)((s8 *)arg0_in + 0x1C)) = (s32) ((*(s32 *)((s8 *)arg0_in + 0x1C)) + temp_v0_2);
                (*(s32 *)((s8 *)arg0_in + 0x18)) = (s32) ((*(s32 *)((s8 *)arg0_in + 0x18)) + 1); } while (0);
                (*(s32 *)((s8 *)arg0_in + 0xC)) = temp_hi;
                return temp_hi;
            }
            goto block_15;
        }
        (*(s32 *)((s8 *)arg0_in + 4)) = 1;
        goto block_15;
    }
block_15:
    var_v1 = 0;
    if ((((*(s32 *)((s8 *)arg0_in + 4)) != 0) && ((*(s32 *)((s8 *)var_s4 + 0x118)) == 0) && ((*(s32 *)((s8 *)arg0_in + 8)) == 0)) || ((*(s32 *)((s8 *)var_s4 + 0x114)) != 0)) {
        var_v1 = 1;
    }
    if ((var_v1 == 0)) {
        do { if ((*(s32 *)((s8 *)arg0_in + 8)) != 0) return var_s3; } while (0);
        if ((*(s32 *)((s8 *)arg0_in + 0x30)) != 2) return var_s3;
    }
    continue;
    dead_count_1++;
    dead_count_2++;
    dead_count_3++;
    dead_count_4++;
break;
}
}
