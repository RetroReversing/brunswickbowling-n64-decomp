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

M2C_UNK linkNodeAtHead(s32, void *);                 /* extern */
M2C_UNK alUnlink(s32);                         /* extern */

/* Moves every voice still on the list at offset 20 of the audio state back onto the list at offset 4. */
void _collectPVoices(void *state) {
    s32 __repair_transfer_node;

    __repair_transfer_node = M2C_FIELD(state, s32 *, 20);
    while (__repair_transfer_node != 0) {
        alUnlink(__repair_transfer_node);
        linkNodeAtHead(__repair_transfer_node, state + 4);
        __repair_transfer_node = M2C_FIELD(state, s32 *, 20);
    }
}

