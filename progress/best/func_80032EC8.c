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

s32 func_8000EC00();
s32 func_8000FB40();
s32 func_8000FCD0();
s32 listInsertAfter();
s32 func_8002AAC0();
s32 func_8002E428();
s32 func_800322E0();
s32 func_80032744();
s32 func_80032870();
s32 func_80032B14();
s32 func_80037264();
s32 func_8003AEBC();
s32 func_800452EC();
extern s32 D_80082040;
extern s32 D_8008ABE0;
extern s32 D_8008BA60;
extern s32 D_8008BA90;
extern s32 D_8008ED80;
extern s32 D_80092484;
extern s32 D_800925F0;
extern s32 D_8009261C;
extern s32 D_800926E8;

void func_80032EC8(void *arg0, void *arg1) {
    void *sp20;
    void *sp28;
    void *sp30;
    void *sp38;
    void *sp40;
    s32 temp_copy;

    do { (*(void ***)((s8 *)(*(void **)((s8 *)arg1 + 0)) + 4)) = (void **) (*(void ***)((s8 *)arg1 + 4)); } while (0);
    *(*(void ***)((s8 *)arg1 + 4)) = (*(void **)((s8 *)arg1 + 0));
    sp20 = arg0;
    sp38 = arg0;
    sp30 = arg0;
    sp40 = D_8008BA90 + 8;
    listInsertAfter(arg0, &sp40);
    sp28 = sp30;
    temp_copy = (s32) (*(s32 *)((s8 *)D_80092484 + 0xA0));
    (*(void **)((s8 *)arg0 + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0x320)) = temp_copy;
    loop_goto_1:
    {
 (*(s32 *)((s8 *)arg0 + 0x324)) = (s32) (*(s32 *)((s8 *)D_800926E8 + 0xA0));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    (*(s32 *)((s8 *)arg0 + 0x328)) = (s32) (*(s32 *)((s8 *)D_8009261C + 0xA0));
    (*(s32 *)((s8 *)D_8009261C + 0xA0)) = 1;
    (*(s32 *)((s8 *)D_800926E8 + 0xA0)) = 1;
    (*(s32 *)((s8 *)D_80092484 + 0xA0)) = 0;
    D_800925F0 = 0;
    (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) D_80082040;
    (*(s16 *)((s8 *)arg0 + 0x2F8)) = (s16) (*(s16 *)((s8 *)D_8008ED80 + 0x318));
    (*(s16 *)((s8 *)D_8008ED80 + 0x318)) = -0xA0;
    func_8002E428(&D_8008ABE0);
    func_8003AEBC((*(s16 *)((s8 *)arg0 + 0x38A)));
    func_8002AAC0((*(s16 *)((s8 *)arg0 + 0x38C)));
    func_8000EC00((*(s16 *)((s8 *)arg0 + 0x38E)), 1);
    func_8000EC00((*(s16 *)((s8 *)arg0 + 0x330)), 0);
    func_80032870(arg0);
    func_80032744(arg0, 1, 1);
    func_8000FB40();
    do {

    } while (func_8000FCD0() != 0);
    (*(s16 *)((s8 *)arg0 + 0x2FA)) = 0;
    func_80032B14(arg0, 1);
    (*(s32 *)((s8 *)arg0 + 0x30C)) = 0x216;
    func_80037264((*(s32 *)((s8 *)D_8008BA60 + 0)), 0, 5, 0, (s32) (*(u8 *)((s8 *)D_8008BA60 + 5)), 4);
    (*(s32 *)((s8 *)arg0 + 0x2F4)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x2EC)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x2F0)) = 0;
    if ((*(s32 *)((s8 *)arg0 + 0x394)) == (*(s32 *)((s8 *)D_8008ED80 + 0x31C))) {
        (*(s32 *)((s8 *)arg0 + 0x32C)) = 0;
    } else {
        func_800452EC();
        (*(s32 *)((s8 *)arg0 + 0x32C)) = 1;
    }
    func_800322E0(arg0 + 0x302, 2, 2);
}
