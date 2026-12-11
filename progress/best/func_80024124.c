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

extern int D_8008ED84;
s32 func_80045050();
s32 func_80045188();
extern char D_8008ED80[];

void func_80024124(void *arg0_in) {
    char *held_D_8008ED80 = D_8008ED80;
  void * arg0;
    s16 *temp;
    do { do { temp = (s16 *)((s8 *)arg0_in + 0x14); } while (0);
  arg0 = arg0_in;
  arg0_in = 0;
    func_80045188(held_D_8008ED80, (*temp), (*(s16 *)((s8 *)arg0 + 0x16)), 0x15E, 0x8A, 0x20, 0x20, 0x40, 0);
    (*(int *)((s8 *)D_8008ED80 + 0x4)) = 9;
    (*(int *)((s8 *)D_8008ED80 + 0x4)) = 2;
    func_80045050(held_D_8008ED80, (*(s16 *)((s8 *)arg0 + 0x22)) + (*(s16 *)((s8 *)arg0 + 0x14)), (*(s16 *)((s8 *)arg0 + 0x24)) + (*(s16 *)((s8 *)arg0 + 0x16)), 0, (s32) (*(s16 *)((s8 *)arg0 + 0x26)), (s32) (*(s16 *)((s8 *)arg0 + 0x28)), 0x70, 0x80, 0xA0, 0, 0);
    func_80045050(held_D_8008ED80, (*(s16 *)((s8 *)arg0 + 0x14)) + 0x15E, (*(s16 *)((s8 *)arg0 + 0x16)) + 3, 0, 8, 0x87, 8, 8, 8, 1, 0); } while (0);
    func_80045050(held_D_8008ED80, (*(s16 *)((s8 *)arg0 + 0x14)) + 8, (*(s16 *)((s8 *)arg0 + 0x16)) + 0x8A, 0, 0x15E, 3, 8, 8, 8, 1, 0);
}
    D_8008ED84 = 0;
