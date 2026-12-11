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

s32 osContStartReadData();
s32 osContGetReadData();
s32 osRecvMesg();
extern s32 D_8009CFE0;
extern s16 D_8009D5B0;
extern s32 D_8009D5C0;
extern u16 D_8009D5F8;
extern s32 D_8009D870;

void func_8004FA04(void) {
    s16 *__base_D_8009D5B0;
    char *var_a0;
    s32 *var_s0;
    char *var_a1;
    char *var_a2;
    s32 temp_a3;
    u16 var_v1;

    osContStartReadData(&D_8009CFE0);
    osRecvMesg(&D_8009CFE0, 0, 1);
    var_s0 = &D_8009D5C0;
    osContGetReadData(&D_8009D5C0);
    __base_D_8009D5B0 = &D_8009D5B0;
    var_a1 = __base_D_8009D5B0;
    var_a2 = &D_8009D5F8;
    var_a0 = &D_8009D870;
    loop_0: {
        temp_a3 = *(u16 *)var_a2;
        var_v1 = temp_a3;
        if ((*(u8 *)((s8 *)var_s0 + 4)) & 8) {
            (*(u8 *)((s8 *)var_a0 + 0)) = 0U;
            (*(u8 *)((s8 *)var_a0 + 1)) = 0U;
        } else {
            if ((*(s8 *)((s8 *)var_s0 + 2)) < -0x28) {
                (*(u16 *)((s8 *)var_s0 + 0)) = (u16) ((*(u16 *)((s8 *)var_s0 + 0)) | 0x200);
            }
            if ((*(s8 *)((s8 *)var_s0 + 2)) >= 0x29) {
                (*(u16 *)((s8 *)var_s0 + 0)) = (u16) ((*(u16 *)((s8 *)var_s0 + 0)) | 0x100);
            }
            if ((*(s8 *)((s8 *)var_s0 + 3)) >= 0x29) {
                (*(u16 *)((s8 *)var_s0 + 0)) = (u16) ((*(u16 *)((s8 *)var_s0 + 0)) | 0x800);
            }
            if ((*(s8 *)((s8 *)var_s0 + 3)) < -0x28) {
                (*(u16 *)((s8 *)var_s0 + 0)) = (u16) ((*(u16 *)((s8 *)var_s0 + 0)) | 0x400);
            }
            var_v1 = (*(u16 *)((s8 *)var_s0 + 0));
            (*(u8 *)((s8 *)var_a0 + 0)) = (u8) (*(s8 *)((s8 *)var_s0 + 2));
            (*(u8 *)((s8 *)var_a0 + 1)) = (u8) (*(s8 *)((s8 *)var_s0 + 3));
        }
        *(u16 *)var_a2 = var_v1;
        *(s16 *)var_a1 = ~temp_a3 & var_v1;
        var_a1 += 2;
        var_a2 += 2;
        var_a0 += 4;
    } do { (s8 *)var_s0 += 6; if ((s32) var_a1 < (s32) ((char *)__base_D_8009D5B0 + 8)) { goto loop_0; } } while (0);
}
