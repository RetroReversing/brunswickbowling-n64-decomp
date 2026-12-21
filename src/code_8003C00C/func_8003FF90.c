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

s32 osPfsFindFile();
extern char D_8008EB00[];
extern char D_8008EB10[];
extern char pakFileHandles[];
extern char controllerPaks[];

/* Looks up the save file on the controller pak in the given slot, using the game's file id and extension. The first argument is unused. */
void func_8003FF90(s32 unused, s32 pakSlot) {
    osPfsFindFile((pakSlot * 0x68) + controllerPaks, 0x3738, 0x4E4F5745, D_8008EB00, D_8008EB10, (pakSlot * 4) + pakFileHandles);
}
