#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK __rmonStopUserThreads(M2C_UNK);             /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
M2C_UNK rmonFindFaultedThreads();                   /* extern */
extern s32 *tempBreakTarget;
extern s32 D_800A8274;
extern s32 *tempBreakFallthrough;
extern s32 D_800A82F4;

/* On a breakpoint hit, restores the original instructions at the breakpoint addresses (if still BREAK), then stops user threads and finds the faulted ones. */
void __rmonHitBreak(void) {
    u32 insn;

    if (tempBreakTarget != NULL) {
        insn = *tempBreakTarget;
        if ((insn & 0xFC00003F) == 0xD) {
            *tempBreakTarget = D_800A8274;
            osWritebackDCache(tempBreakTarget, 4);
            osInvalICache(tempBreakTarget, 4);
        }
        tempBreakTarget = NULL;
    }
    if (tempBreakFallthrough != NULL) {
        insn = *tempBreakFallthrough;
        if ((insn & 0xFC00003F) == 0xD) {
            *tempBreakFallthrough = D_800A82F4;
            osWritebackDCache(tempBreakFallthrough, 4);
            osInvalICache(tempBreakFallthrough, 4);
        }
        tempBreakFallthrough = NULL;
    }
    __rmonStopUserThreads(0);
    rmonFindFaultedThreads();
}

