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

s32 sprintfToBuffer(s32, s32 *, s32, s8 *);   /* extern */
extern s32 D_8007608C;
extern s32 D_80076090;

void func_80025084(s32 arg0, s32 arg1) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s32 temp_v1;
    s8 var_v0;
    s8 var_v0_2;
    s32 temp;

    do
    {
      sp10 = (*(s8 *)((s8 *)&D_8007608C + 0)); temp = arg1 % 100; }
    while (0);
    temp_v1 = arg1 % 10;
    sp11 = (*(volatile s8 *)((s8 *)&D_8007608C + 1));
    sp12 = (*(s8 *)((s8 *)&D_8007608C + 2));
    if ((u32) (temp - 0xA) >= 0xBU) {
        switch (temp_v1) {                          /* irregular */
        case 3:
            var_v0_2 = 0x6E;
            goto block_10;
        case 1:
            sp10 = 0x73;
            var_v0 = 0x74;
goto block_11;
        case 2:
            var_v0_2 = 0x72;
block_10:
            sp10 = var_v0_2;
            var_v0 = 0x64;
            block_11:
            sp11 = var_v0;
            break;
        }
    }
    sprintfToBuffer(arg0, &D_80076090, arg1, &sp10);
}
