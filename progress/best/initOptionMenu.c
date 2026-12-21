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

void listInsertAfter(s32 *arg0, s32 **arg1);
s32 measureTextWidth(s32 *table, u8 *text);
extern s32 *D_8008BA98;
extern s32 D_8008CEB0[];

void initOptionMenu(void *arg0, s32 arg1) {
    struct {
        void *sp10; s32 pad14;
        void *sp18; s32 pad1C;
        void *sp20; s32 pad24;
        void *sp28; s32 pad2C;
        void *sp30; s32 pad34;
        s32 *sp38;
    } locals;
    s32 *table = D_8008CEB0;
    u8 *temp_a1;
    s32 temp_v0;
    s32 var_v1;

    (*(s32 *)((s8 *)arg0 + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0x3C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x44)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x4C)) = -1;
    (*(s32 *)((s8 *)arg0 + 0x40)) = 0;
loop_1:
    temp_a1 = (u8 *)*(s32 *)(((*(s32 *)(((s8 *)arg0) + 0x40)) * 4) + (*(s32 *)((s8 *)arg0 + 0x14)));
    if (temp_a1 != 0) {
        temp_v0 = measureTextWidth(table, temp_a1);
        var_v1 = (*(s32 *)((s8 *)arg0 + 0x44));
        if (var_v1 < temp_v0) {
            var_v1 = temp_v0;
        }
        (*(s32 *)((s8 *)arg0 + 0x44)) = var_v1;
        (*(s32 *)((s8 *)arg0 + 0x40)) += 1;
        goto loop_1;
    }
    (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) (((*(s32 *)((s8 *)arg0 + 0x44)) + 0x53) & ~3);
    (*(s32 *)((s8 *)arg0 + 0x48)) = (s32) ((((*(s32 *)((s8 *)arg0 + 0x40)) - 1) * 0xF) + 0x36);
    locals.sp18 = arg0;
    locals.sp30 = arg0;
    locals.sp28 = arg0;
    locals.sp38 = D_8008BA98;
    listInsertAfter((s32 *)arg0, &locals.sp38);
    locals.sp20 = locals.sp28;
    locals.sp10 = locals.sp18;
}
