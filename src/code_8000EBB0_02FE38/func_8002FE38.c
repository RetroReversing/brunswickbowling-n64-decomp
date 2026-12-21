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

extern M2C_UNK callbackObjectVtable;
extern M2C_UNK containerObjectType;
extern M2C_UNK D_800777B8;
extern M2C_UNK D_8008B268;
extern M2C_UNK D_8008B334;
extern M2C_UNK D_8008B358;
extern M2C_UNK D_8008B380;
extern M2C_UNK D_8008B398;

/* Constructs the matchModeState object: sets its class vtable, makes its intrusive list head empty (points to itself), and initializes five embedded sub-objects with their vtables and fields. */ void * func_8002FE38(void *state) {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void *slot4;
    void *listHeadPtr;
    void *listHead;

    listHead = state + 8;
    listHeadPtr = listHead;
    M2C_FIELD(state, M2C_UNK **, 0x10) = &containerObjectType;
    M2C_FIELD(listHeadPtr, void **, 4) = listHeadPtr;
    M2C_FIELD(state, M2C_UNK **, 0x10) = &containerObjectType;
    slot0 = state + 0x24;
    M2C_FIELD(state, void **, 8) = listHeadPtr;
    M2C_FIELD(state, M2C_UNK **, 0x24) = &callbackObjectVtable;
    M2C_FIELD(slot0, s32 *, 8) = 8;
    M2C_FIELD(slot0, s32 *, 4) = 0;
    M2C_FIELD(state, M2C_UNK **, 0x24) = &D_800777B8;
    M2C_FIELD(slot0, M2C_UNK **, 0xC) = &D_8008B334;
    slot1 = state + 0x34;
    M2C_FIELD(state, M2C_UNK **, 0x34) = &callbackObjectVtable;
    M2C_FIELD(slot1, s32 *, 8) = 0xE;
    M2C_FIELD(slot1, s32 *, 4) = 5;
    M2C_FIELD(state, M2C_UNK **, 0x34) = &D_800777B8;
    M2C_FIELD(slot1, M2C_UNK **, 0xC) = &D_8008B268;
    slot2 = state + 0x64;
    M2C_FIELD(state, M2C_UNK **, 0x64) = &callbackObjectVtable;
    M2C_FIELD(slot2, s32 *, 8) = 5;
    M2C_FIELD(slot2, s32 *, 4) = 0;
    M2C_FIELD(state, M2C_UNK **, 0x64) = &D_800777B8;
    M2C_FIELD(slot2, M2C_UNK **, 0xC) = &D_8008B380;
    slot3 = state + 0x74;
    M2C_FIELD(state, M2C_UNK **, 0x74) = &callbackObjectVtable;
    M2C_FIELD(slot3, s32 *, 8) = 9;
    M2C_FIELD(slot3, s32 *, 4) = 0;
    M2C_FIELD(state, M2C_UNK **, 0x74) = &D_800777B8;
    M2C_FIELD(slot3, M2C_UNK **, 0xC) = &D_8008B358;
    slot4 = state + 0x84;
    M2C_FIELD(state, M2C_UNK **, 0x84) = &callbackObjectVtable;
    M2C_FIELD(slot4, s32 *, 8) = 2;
    M2C_FIELD(slot4, s32 *, 4) = 0;
    M2C_FIELD(state, M2C_UNK **, 0x84) = &D_800777B8;
    M2C_FIELD(slot4, M2C_UNK **, 0xC) = &D_8008B398;
    M2C_FIELD(state, s32 *, 0x18) = 1;
    M2C_FIELD(state, s32 *, 0x1C) = 0;
    return state;
}

