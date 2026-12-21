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

M2C_UNK func_80016044(void **, M2C_UNK *);          /* extern */
M2C_UNK listInsertAfter(void *, s32 *);               /* extern */
M2C_UNK sprintfToBuffer(void *, M2C_UNK *, s32);      /* extern */
extern M2C_UNK D_80079640;
extern M2C_UNK D_80079644;
extern s32 D_8008BA98;

void func_800417A0(void *arg0_in, void **arg1) {
  void * arg0;
    void *sp18;
    void *sp20;
    void *sp28;
    void *sp30;
    s32 sp38;
    s32 sp40;
    void *temp_v0;
  arg0 = arg0_in;
  arg0_in = 0;

    M2C_FIELD(arg0, void ***, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    temp_v0 = *arg1;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s32 *), 0x14)(arg1 + M2C_FIELD(temp_v0, s16 *, 0x10), &sp40);
    sprintfToBuffer(arg0 + 0x18, &D_80079640, sp40);
    func_80016044(M2C_FIELD(arg0, void ***, 0x14), &D_80079644);
    sp18 = arg0;
    sp30 = arg0;
    sp28 = arg0;
    sp38 = D_8008BA98;
    listInsertAfter(arg0, &sp38);
    sp20 = sp28;
}
