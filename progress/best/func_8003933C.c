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

s32 func_80036F08(void *arg0, s32 *, s32 *, s32); /* extern */
s32 strcasecmp(s32, s32 *);              /* extern */
extern s32 D_80078100;
extern s32 D_80078108;
extern s32 D_80078114;
extern s32 D_8007811C;
extern s32 D_8008CCB0;
extern s32 *D_8008DBEC;

void func_8003933C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a0_2;
    s32 var_a1;
    u32 temp_a0;
    void *temp_v0;

    D_8008DBEC = &D_8008CCB0;
    func_80036F08(arg0, &D_8008CCB0, &D_80078100, 0);
    if ((*(s32 *)((s8 *)&D_8008CCB0 + 0x1C)) != 0) {
        (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) (*(u16 *)((s8 *)&D_8008CCB0 + 0x16));
        (*(u16 *)((s8 *)arg0 + 0x16)) = (u16) (*(u16 *)((s8 *)&D_8008CCB0 + 0x18));
        (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) (*(s32 *)((s8 *)&D_8008CCB0 + 0x1C));
        (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) (*(s32 *)((s8 *)&D_8008CCB0 + 0x24));
        if (strcasecmp(arg1, &D_80078108) == 0) {
            (*(s32 *)((s8 *)arg0 + 0xC)) = 0x11;
            (*(s32 *)((s8 *)arg0 + 0x10)) = 2;
            (*(s16 *)((s8 *)arg0 + 0x20)) = 0x1A9;
            (*(s16 *)((s8 *)arg0 + 0x22)) = 0x1A9;
            (*(s16 *)((s8 *)arg0 + 0x2A)) = 8;
            (*(s16 *)((s8 *)arg0 + 0x2C)) = 8;
            goto block_7;
        }
        if (strcasecmp(arg1, &D_80078114) == 0) {
            (*(s32 *)((s8 *)arg0 + 0xC)) = 0x15;
            (*(s32 *)((s8 *)arg0 + 0x10)) = 3;
            (*(s16 *)((s8 *)arg0 + 0x20)) = 0x17A;
            (*(s16 *)((s8 *)arg0 + 0x22)) = 0x17A;
            (*(s16 *)((s8 *)arg0 + 0x24)) = 0x126;
            (*(s16 *)((s8 *)arg0 + 0x2A)) = 0xA;
            (*(s16 *)((s8 *)arg0 + 0x2C)) = 0xA;
            (*(s16 *)((s8 *)arg0 + 0x2E)) = 0xA;
            goto block_7;
        }
        if (strcasecmp(arg1, &D_8007811C) == 0) {
            (*(s32 *)((s8 *)arg0 + 0xC)) = 0x1A;
            (*(s32 *)((s8 *)arg0 + 0x10)) = 5;
            (*(s16 *)((s8 *)arg0 + 0x20)) = 0x138;
            (*(s16 *)((s8 *)arg0 + 0x22)) = 0x138;
            (*(s16 *)((s8 *)arg0 + 0x24)) = 0x138;
            (*(s16 *)((s8 *)arg0 + 0x26)) = 0x138;
            (*(s16 *)((s8 *)arg0 + 0x28)) = 0xD0;
            (*(s16 *)((s8 *)arg0 + 0x2A)) = 0xC;
            (*(s16 *)((s8 *)arg0 + 0x2C)) = 0xC;
            (*(s16 *)((s8 *)arg0 + 0x2E)) = 0xC;
            (*(s16 *)((s8 *)arg0 + 0x30)) = 0xC;
            (*(s16 *)((s8 *)arg0 + 0x32)) = 0xC;
block_7:
        }
        var_a1 = 0;
        (*(s8 *)((s8 *)arg0 + 4)) = 0;
        (*(s8 *)((s8 *)arg0 + 5)) = 0;
        (*(s32 *)((s8 *)arg0 + 0)) = arg2;
        (*(s32 *)((s8 *)arg0 + 8)) = 0;
loop_9:
        temp_a0 = var_a1 & 0xFF;
        if (temp_a0 < 0x60U) {
            temp_v0 = (temp_a0 * 8) + (*(s32 *)((s8 *)arg0 + 0));
            temp_a0_2 = (*(u8 *)((s8 *)temp_v0 + 4)) + (*(u8 *)((s8 *)temp_v0 + 7));
            if ((*(s32 *)((s8 *)arg0 + 8)) < temp_a0_2) {
                (*(s32 *)((s8 *)arg0 + 8)) = temp_a0_2;
            }
            var_a1 += 1;
            goto loop_9;
        }
    }
}
