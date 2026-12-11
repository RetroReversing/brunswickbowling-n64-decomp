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

s32 func_800162E0(void **, void *, s32);    /* extern */
s32 func_8001BDE4(s32 *, s32);              /* extern */
s32 func_8001BE7C(s32 *, s32);          /* extern */
s32 func_8001C08C(s32 *, s32);          /* extern */
s32 func_800375C0(s32 *, s32);          /* extern */
extern void *D_80082780;
extern s32 D_80082F78;
extern s32 D_8008C894;
extern s32 D_8008C8C4;

s32 func_80023FBC(void *arg0, s32 arg2) {
    void *sp10;
    void *sp18;
    void *sp20;
    void *sp28;
    void *sp30;
    s32 temp_a1;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    switch (arg2) {
    case 0x20B:
        func_800375C0(&D_8008C8C4, 1);
        func_8001C08C(&D_80082F78, 0);

        func_8001BE7C(&D_80082F78, 0);
        return 0;
    case 0x209:
    case 0x20A:
        func_800375C0(&D_8008C894, 1);
        func_8001C08C(&D_80082F78, 0);
        temp_a1 = (*(s32 *)((s8 *)arg0 + 0x34));
        if (temp_a1 != 0) {
            do { func_8001BDE4(&D_80082F78, temp_a1); } while (0);
        }
        {
func_8001BE7C(&D_80082F78, 0);
return 0;
}
    case 0x20F:
        temp_a1_2 = (*(void **)((s8 *)D_80082780 + 4));
        sp10 = D_80082780;
        do { sp18 = D_80082780; } while (0);
        sp10 = temp_a1_2;
        temp_a0 = (*(void **)((s8 *)arg0 + 8));
        sp20 = temp_a0;
        if (D_80082780 == temp_a0) {
            sp28 = temp_a1_2;
            sp10 = (*(void **)((s8 *)temp_a1_2 + 4));
        }

        do { func_800162E0(&D_80082780, sp10, 1); } while (0);
        return 0;
    case 0x210:
        sp10 = D_80082780;
        do { temp_v1 = (*(void **)((s8 *)D_80082780 + 0)); } while (0);
        temp_v0 = arg0 + 8;
        sp18 = temp_v0;
        sp10 = temp_v1;
        if (temp_v1 == temp_v0) {
            temp_v0_2 = (*(void **)((s8 *)arg0 + 8));
            sp30 = temp_v0_2;
            sp10 = temp_v0_2;
        }
        {
func_800162E0(&D_80082780, sp10, 1);
return 0;
}
    default:
        return 1;
    }
}
