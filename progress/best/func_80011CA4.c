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

s32 strcpy();                    /* extern */

void func_80011CA4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_a1;
    u8 var_v1;
    u8 temp_v0;
    void *temp;

    temp = arg1 + 0x14;
    (void)&temp_a1;
    temp_a1 = temp;
    strcpy(temp_a1);
    (*(u8 *)((s8 *)arg0 + 0x18)) = (u8) (*(u8 *)((s8 *)arg1 + 0x1BC));
    (*(u8 *)((s8 *)arg0 + 0x2D)) = (u8) (*(u8 *)((s8 *)arg1 + 0x1BA));
    (*(u8 *)((s8 *)arg0 + 0x2E)) = (u8) (*(u8 *)((s8 *)arg1 + 0x1BB));
    temp_v0 = (*(u8 *)((s8 *)arg1 + 0x1B9));
    var_v1 = temp_v0 - 1;
    if (temp_v0 == 0) {
        var_v1 = ((((((*(s32 *)((s8 *)arg1 + 0x1AC)) * 5) + (*(s32 *)((s8 *)arg1 + 0x12C))) * 3) + 7)) + ((*(s32 *)((s8 *)arg1 + 0x11C)));
    }
    (*(s8 *)((s8 *)arg0 + 0x19)) = var_v1;
    (*(s8 *)((s8 *)arg0 + 0x1A)) = (s8) (*(s32 *)((s8 *)arg1 + 0x13C));
    (*(s8 *)((s8 *)arg0 + 0x1B)) = (s8) (*(s32 *)((s8 *)arg1 + 0x14C));
    (*(s8 *)((s8 *)arg0 + 0x1C)) = (s8) (*(s32 *)((s8 *)arg1 + 0x15C));
    (*(s8 *)((s8 *)arg0 + 0x1D)) = (s8) (*(s32 *)((s8 *)arg1 + 0x16C));
    (*(s8 *)((s8 *)arg0 + 0x1E)) = (s8) (*(s32 *)((s8 *)arg1 + 0x17C));
    (*(s8 *)((s8 *)arg0 + 0x21)) = (s8) (*(s32 *)((s8 *)arg1 + 0x18C));
    do { do { (*(s8 *)((s8 *)arg0 + 0x22)) = (s8) (*(s32 *)((s8 *)arg1 + 0x19C)); } while (0); } while (0);
    (*(s32 *)((s8 *)arg0 + 0x28)) = arg2;
    do { do { (*(s32 *)((s8 *)arg0 + 0x24)) = (s32) (*(s32 *)((s8 *)arg1 + 0x1AC)); } while (0); } while (0);
    do { do { (*(u8 *)((s8 *)arg0 + 0x2C)) = (u8) (*(u8 *)((s8 *)arg1 + 0x1B8)); } while (0); } while (0);
    (*(s16 *)((s8 *)arg0 + 0x54)) = 0xCF;
    (*(s16 *)((s8 *)arg0 + 0x56)) = 0xCF;
    (*(s16 *)((s8 *)arg0 + 0x58)) = 0;
    do { do { (*(u8 *)((s8 *)arg0 + 0x2F)) = (u8) (*(u8 *)((s8 *)arg1 + 0x1BD)); } while (0); } while (0);
}
