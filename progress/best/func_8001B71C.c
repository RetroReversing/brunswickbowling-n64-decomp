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

M2C_UNK func_800149E4(M2C_UNK *);                   /* extern */
M2C_UNK func_8001BDE4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8001C210(M2C_UNK *, M2C_UNK **);       /* extern */
M2C_UNK func_8002E428(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8004217C(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_80082040;
extern M2C_UNK D_800825D8;
extern M2C_UNK D_8008ABE0;
extern M2C_UNK D_8008BA98;
extern s32 D_8008E9CC;
extern M2C_UNK D_8008ED80;

typedef struct {
        M2C_UNK *p0;
        s32 pad0;
        M2C_UNK *p1;
        s32 pad1;
        M2C_UNK *p2;
        s32 pad2;
        M2C_UNK *p3;
        s32 pad3;
        M2C_UNK *p4;
        s32 pad4;
        M2C_UNK *p5;
        s32 pad5;
        M2C_UNK *p6;
        s32 pad6;
        M2C_UNK *p7;
        s32 pad7;
        M2C_UNK *p8;
        s32 pad8;
        M2C_UNK *p9;
        s32 pad9;
        M2C_UNK *p10;
        s32 pad10;
        M2C_UNK *p11;
        s32 pad11;
        M2C_UNK *p12;
        s32 pad12;
} func_8001B71C_locals;

void func_8001B71C(M2C_UNK *arg0, M2C_UNK arg1) {
    func_8001B71C_locals stack;
    M2C_UNK *__base_D_8008BA98;
    s16 temp;

    temp = (s16) M2C_FIELD(&D_8008ED80, s16 *, 0x318);
    M2C_FIELD(arg0, s16 *, 0x2C) = temp;
    M2C_FIELD(&D_8008ED80, s16 *, 0x318) = -0xA0;
    func_8002E428(&D_8008ABE0, -0xA0);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) D_80082040;
    func_800149E4(&D_800825D8);
    D_8008E9CC = 0;
    func_8004217C(&D_8008ED80, 5);
for (;;)
{
    __base_D_8008BA98 = &D_8008BA98;
    stack.p1 = __base_D_8008BA98;
    stack.p0 = (*__base_D_8008BA98);
    if ((*__base_D_8008BA98) != __base_D_8008BA98) {
        M2C_FIELD(M2C_FIELD((*__base_D_8008BA98), void **, 0), void ***, 4) = (void **) M2C_FIELD((*__base_D_8008BA98), void ***, 4);
        *M2C_FIELD((*__base_D_8008BA98), void ***, 4) = M2C_FIELD((*__base_D_8008BA98), void **, 0);
        stack.p6 = &D_8008ED80;
        stack.p2 = stack.p0;
        stack.p5 = stack.p0;
        stack.p4 = stack.p0;
        loop_goto_1:
        {
 func_8001C210(stack.p0, &stack.p6);
        }
        if (0)
        {
            goto loop_goto_1;
        }
        stack.p3 = stack.p4;
        stack.p1 = stack.p2;
        continue;
    }
break;
}
    stack.p8 = arg0;
    stack.p11 = arg0;
    stack.p10 = arg0;
    stack.p12 = __base_D_8008BA98;
    func_8001C210(arg0, &stack.p12);
    stack.p9 = stack.p10;
    stack.p7 = stack.p8;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    func_8001BDE4(arg0, arg1);
}
