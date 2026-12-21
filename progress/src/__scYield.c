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

M2C_UNK func_8006C220(void *);                      /* extern */

/* Marks the current scheduler task as yielding (flag 0x10) and, if its state at +0x10 is 1, passes it to func_8006C220. */ /* Flags the current scheduler task as yielding and hands it to func_8006C220 when it is the only one running. */ void __scYield(void *sched) {
    void *task;

    task = M2C_FIELD(sched, void **, 0x274);
    if (M2C_FIELD(task, s32 *, 0x10) == 1) {
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x10);
        func_8006C220(task);
    }
}
