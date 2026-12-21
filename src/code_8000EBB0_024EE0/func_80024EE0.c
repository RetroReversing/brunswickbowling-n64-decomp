#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK sprintfToBuffer(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 stringLength(M2C_UNK *);                       /* extern */
M2C_UNK copyString(void *, M2C_UNK *, s32);      /* extern */
extern M2C_UNK strFmtInt;

/* Writes value as a dollar amount with commas every three digits (for example $1,234) into out. */ void func_80024EE0(s32 value, s8 *out) {
    char digits[0x20];
    M2C_UNK *digitsPtr;
    s32 temp_s4;
    s32 temp_s5;
    s32 digitCount;
    s32 groupLen;
    s32 groupIdx;
    s8 *outPtr;
    void *groupDst;
    s32 temp;
    s32 temp2;
    s32 temp3;

    outPtr = out;
    digitsPtr = digits;
    sprintfToBuffer(digitsPtr, &strFmtInt, value);
    digitCount = stringLength(digitsPtr);
    groupIdx = 0;
    temp3 = ((digitCount - 1) / 3) + 1;
    temp = temp3;
    temp_s5 = temp;
    temp2 = (digitCount - 1) % 3;
    temp_s4 = temp2;
for (;;)
{
    if (groupIdx < temp_s5) {
        if (groupIdx == 0) {
            *outPtr = 0x24;
            groupDst = outPtr + 1;
            groupLen = temp_s4 + 1;
        } else {
            *outPtr = 0x2C;
            groupDst = outPtr + 1;
            groupLen = 3;
        }
        copyString(groupDst, digitsPtr, groupLen);
        outPtr = groupDst + groupLen;
        (s8 *)digitsPtr += groupLen;
        groupIdx += 1;
        continue;
    }
break;
}
    *outPtr = 0;
}

