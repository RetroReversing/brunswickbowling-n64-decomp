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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 initTextObject();
extern s32 containerObjectType;
extern u8 gameState[];
extern s32 D_8008BAA8;
extern s32 D_8008BAE8;

/* Sets up the game state: a self-linked list head at +8 and the container type at +0x10, then inits the two text objects. */ void func_80036CB0(void) {
    u8 *state = gameState;
    void *listHead;
    s32 *containerType;
    s32 **typeField;

    typeField = (s32 **)(state + 0x10);
    containerType = &containerObjectType;

    listHead = state + 8;
    (*typeField) = containerType;
    (*(void **)((s8 *)listHead + 4)) = listHead;
    (*(void **)(state + 8)) = listHead;
    (*(s32 **)(state + 0x10)) = containerType;
    initTextObject(&D_8008BAA8);
    initTextObject(&D_8008BAE8);
}

