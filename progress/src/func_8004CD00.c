/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK initScorePair(void *, s32, M2C_UNK);        /* extern */
extern void *scoreNodeList[];
extern s32 scoreNodeCount;
extern M2C_UNK D_8009C8A8;

void *func_8004CD00(s32 arg0, M2C_UNK arg1) {
    void *temp_s0;
    u32 index;
    void **slot;
    u32 byte_offset;

    temp_s0 = (void *)((scoreNodeCount * 0xC)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&D_8009C8A8));
    initScorePair(temp_s0, arg0, arg1);
    index = scoreNodeCount;
    byte_offset = index * 4U;
    index++;
    slot = (void **)((char *)scoreNodeList + byte_offset);
    *slot = temp_s0;
    scoreNodeCount = index;
    return temp_s0;
}
