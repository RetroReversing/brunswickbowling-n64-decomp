#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateCameraView(void *);             /* extern */
extern M2C_UNK D_80095B30;
extern s8 D_8009C772;
extern s8 D_8009C773;
extern s8 drawFlag;
extern void *gfxDlCursor;

/* Resets three flags, writes a two-word display list entry at gfxDlCursor that points at D_80095B30, advances the cursor and updates the camera view. */ void func_80048690(void) {
    void *dl;
    void *next;

    (*(u8 *)&D_8009C772) = 0;
    (*(u8 *)&D_8009C773) = 0;
    (*(u8 *)&drawFlag) = 0xFF;
    dl = gfxDlCursor;
    next = (void *)(dl); next = (void *)((char *)next + (s32)(8));
    dl = gfxDlCursor;
    M2C_FIELD_PTR(dl, s32 *, 0) = 0x06000000;
    do {
        M2C_FIELD(dl, M2C_UNK **, 4) = &D_80095B30; dl = gfxDlCursor;
    } while (0);
    gfxDlCursor = next;
    updateCameraView(next);
}

