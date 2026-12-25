#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initAnimCursor(void *);                      /* extern */
M2C_UNK stepAnimEntryTable(void *);                      /* extern */
M2C_UNK copyMemory(s32, s32, s32);               /* extern */
extern s32 *slotHeapBlock;
extern s32 spareEntryTable;

typedef struct { unsigned char pad[200]; void * value; } __repair_field_C8;
/* Copies the entry table of owner to the shadow buffer at spareEntryTable, clears the dirty bit on each entry, and syncs both copies. */
void func_80047A68(void *owner) {
    u32 i;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    i = 0;
    M2C_FIELD(((__repair_field_C8 *)owner)->value, s32 *, 0x20) = (s32) M2C_FIELD(owner, s32 *, 0xC4);
    spareEntryTable = *slotHeapBlock;
    for (i = 0; i < (u32) M2C_FIELD(((__repair_field_C8 *)owner)->value, u32 *, 4); i += 1) {

            temp_v1 = (i * 0x10) + M2C_FIELD(((__repair_field_C8 *)owner)->value, s32 *, 0x20);
            M2C_FIELD(temp_v1, u16 *, 6) = (u16) (M2C_FIELD(temp_v1, u16 *, 6) & 0xFFFD);
}
    temp_v0 = ((__repair_field_C8 *)owner)->value;
    copyMemory(spareEntryTable, M2C_FIELD(temp_v0, s32 *, 0x20), M2C_FIELD(temp_v0, u32 *, 4) * 0x10);
    initAnimCursor(((__repair_field_C8 *)owner)->value);
    stepAnimEntryTable(owner);
    temp_v0_2 = ((__repair_field_C8 *)owner)->value;
    copyMemory(spareEntryTable, M2C_FIELD(temp_v0_2, s32 *, 0x20), M2C_FIELD(temp_v0_2, u32 *, 4) * 0x10);
    initAnimCursor(((__repair_field_C8 *)owner)->value);
}
