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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern char containerObjectType[];
extern char D_80076BB8[];
extern char blinkSprite[];

/* Sets up blinkSprite with an empty self-linked list and its type and size fields. */ void func_8002DA68(void) {
    char *sprite;
    void *listHead;
    s8 *spriteBytes;
    s32 **typeSlot;

    do { sprite = blinkSprite; } while (0);
    spriteBytes = (s8 *)(sprite);
    typeSlot = (s32 **)(spriteBytes + (0x10));
    (*typeSlot) = containerObjectType;
    do { listHead = sprite + 8; } while (0);
    (*(void **)((s8 *)(listHead) + (4))) = listHead;
    (*(void **)((s8 *)(sprite) + (8))) = listHead;
    (*(s32 **)((s8 *)(sprite) + (0x10))) = D_80076BB8;
    (*(s16 *)((s8 *)(sprite) + (0x24))) = 0xF0;
}

