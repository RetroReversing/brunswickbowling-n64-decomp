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

s32 listInsertAfter(void *arg0, void **);                     /* extern */
s32 func_8002E428(s32 *, void *);  /* extern */
extern s32 D_8008ABE0;
extern s32 D_8008BA90;
extern s32 D_8008ED80;

typedef struct { void *sp18; u32 pad18; void *sp20; u32 pad20; void *sp28; u32 pad28; void *sp30; u32 pad30; void *sp38; u32 pad38; } stack_locals;
void func_8002D664(void *arg0, void *arg1) {
    stack_locals frame;

    do { (*(void ***)((s8 *)(*(void **)((s8 *)arg1 + 0)) + 4)) = (void **) (*(void ***)((s8 *)arg1 + 4)); } while (0);
    *(*(void ***)((s8 *)arg1 + 4)) = (*(void **)((s8 *)arg1 + 0));
    frame.sp18 = arg0;
    frame.sp28 = arg0;
    frame.sp30 = arg0;
    frame.sp38 = &D_8008BA90 + 8;
    listInsertAfter(arg0, &frame.sp38);
    (*(void **)((s8 *)arg0 + 0x14)) = arg1;
    frame.sp20 = frame.sp28;
    do { (*(s16 *)((s8 *)arg0 + 0x18)) = (s16) (*(s16 *)((s8 *)&D_8008ED80 + 0x318)); } while (0);
    (*(s16 *)((s8 *)&D_8008ED80 + 0x318)) = -0xA0;
    func_8002E428(&D_8008ABE0, arg1);
}
