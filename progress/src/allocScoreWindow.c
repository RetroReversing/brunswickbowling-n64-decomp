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

s32 *heapAllocAligned(s32, M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_8004CBD8(s32 *);                       /* extern */
M2C_UNK func_8004F088(void *);                      /* extern */
void *func_80071668(s32);                           /* extern */
M2C_UNK func_800716D8(s32, void *);                 /* extern */
extern s32 scoreHeap;
extern s32 scoreTable;

/* Allocates a score window with an 8000-byte buffer from the score pool, copies its rect and kind into it, and sets it up; returns NULL if either allocation fails. */ void *allocScoreWindow(s32 owner, void *rect, s16 kind) {
    s32 *poolHandle;
    s32 *buffer;
    void *window;
    u16 rectHeight;

    loop_goto_1:
    {
 buffer = heapAllocAligned(scoreHeap, 0x1F40, 0x10);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if (buffer != NULL) {
        poolHandle = &scoreTable;
        window = func_80071668((*poolHandle));
        if (window != NULL) {
            do { func_800716D8((*poolHandle), window); } while (0);
            M2C_FIELD(window, s32 **, 0x20) = buffer;
            M2C_FIELD(window, s32 *, 0x1C) = (s32) *buffer;
            M2C_FIELD(window, s32 *, 0) = 1;
            M2C_FIELD(window, u16 *, 0xC) = (u16) M2C_FIELD(rect, u16 *, 0);
            do { M2C_FIELD(window, u16 *, 0xE) = (u16) M2C_FIELD(rect, u16 *, 2); } while (0);
            M2C_FIELD(window, u16 *, 0x10) = (u16) M2C_FIELD(rect, u16 *, 4);
            rectHeight = (u16) M2C_FIELD(rect, u16 *, 6);
            M2C_FIELD(window, s16 *, 0x14) = kind;
            M2C_FIELD(window, u16 *, 0x12) = rectHeight;
            M2C_FIELD(window, s32 *, 0x28) = owner;
            M2C_FIELD(window, s16 *, 0x38) = 1;
            M2C_FIELD(window, s16 *, 0x3A) = 0;
            M2C_FIELD(window, s32 *, 0x3C) = 1;
            func_8004F088(window);
            return window;
        }
        do { do { do { func_8004CBD8(buffer); } while (0); } while (0); } while (0);
        goto block_4;
    }
block_4:
    return NULL;
}
