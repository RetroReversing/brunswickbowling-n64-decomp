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

extern char leafObjectType[];
extern char containerObjectType[];
extern char messageObjA[];
extern char messageObjB[];
extern char messageObjC[];

/* Sets up the three message objects: each gets an empty self-linked child list at +0x8 and the leaf object type at +0x10. */ void func_8001FA64(void) {
    char *objA;
    char *objB;
    char *objC;
    void *listHeadA;
    void *listHeadB;
    void *listHeadC;

    { objA = messageObjA;
      { { { listHeadA = objA + 8; } } }
    }
    M2C_FIELD(objA, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(listHeadA, void **, 4) = listHeadA;
    M2C_FIELD(objA, void **, 8) = listHeadA;
    M2C_FIELD(objA, s32 **, 0x10) = leafObjectType;

    objB = messageObjB;
    listHeadB = objB + 8;
    M2C_FIELD(objB, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(listHeadB, void **, 4) = listHeadB;
    M2C_FIELD(objB, void **, 8) = listHeadB;
    M2C_FIELD(objB, s32 **, 0x10) = leafObjectType;

    objC = messageObjC;
    listHeadC = objC + 8;
    M2C_FIELD(objC, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(listHeadC, void **, 4) = listHeadC;
    M2C_FIELD(objC, void **, 8) = listHeadC;
    M2C_FIELD(objC, s32 **, 0x10) = leafObjectType;
}

