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

extern char containerObjectType[];
extern char D_80078778[];
extern char D_8008E450[];
extern char D_8008E560[];

/* Sets up two empty object containers: each gets an empty circular child list and the default object type. */ void func_8003C524(void) {
    char *secondContainer;
    char *firstContainer;
    void *firstListHead;
    void *secondListHead;
    s32 **secondTypeSlot;

    firstContainer = D_8008E450;
    firstListHead = firstContainer + 8;
    (*(s32 **)((s8 *)firstContainer + 0x10)) = containerObjectType;
    (*(void **)((s8 *)firstListHead + 4)) = firstListHead;
    (*(void **)((s8 *)firstContainer + 8)) = firstListHead;
    (*(s32 **)((s8 *)firstContainer + 0x10)) = D_80078778;
    secondContainer = D_8008E560;
    secondListHead = secondContainer + 8;
    secondTypeSlot = (s32 **)((s8 *)secondContainer + 0x10);
    (*secondTypeSlot) = containerObjectType;
    (*(void **)((s8 *)secondListHead + 4)) = secondListHead;
    (*(void **)((s8 *)secondContainer + 8)) = secondListHead;
    (*(s32 **)((s8 *)secondContainer + 0x10)) = D_80078778;
}

