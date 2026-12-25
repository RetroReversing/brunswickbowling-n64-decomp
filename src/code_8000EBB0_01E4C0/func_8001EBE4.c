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

extern char D_80075528[];
extern char containerObjectType[];
extern char pakSaveMenu[];
extern char D_80083744[];

/* Initializes two empty container lists by making each head point to itself and setting its type. */ void func_8001EBE4(void) {
    char *__base_D_80083744;
    char *__base_D_800836F0;
    void *firstHeadNode;
    void *secondHeadNode;
    s32 **typeField;

    __base_D_800836F0 = pakSaveMenu;
    firstHeadNode = __base_D_800836F0 + 8;
    (*(s32 **)((s8 *)__base_D_800836F0 + 0x10)) = containerObjectType;
    (*(void **)((s8 *)firstHeadNode + 4)) = firstHeadNode;
    (*(void **)((s8 *)__base_D_800836F0 + 8)) = firstHeadNode;
    (*(s32 **)((s8 *)__base_D_800836F0 + 0x10)) = D_80075528;
    __base_D_80083744 = D_80083744;
    secondHeadNode = __base_D_80083744 + 8;
    typeField = (s32 **)((s8 *)__base_D_80083744 + 0x10);
    (*typeField) = containerObjectType;
    (*(void **)((s8 *)secondHeadNode + 4)) = secondHeadNode;
    (*(void **)((s8 *)__base_D_80083744 + 8)) = secondHeadNode;
    (*(s32 **)((s8 *)__base_D_80083744 + 0x10)) = D_80075528;
}

