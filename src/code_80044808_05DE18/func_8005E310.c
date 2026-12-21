#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct ScriptCallStack {
    char pad0[0x34];
    s32 u34;
    s32 u38;
    char pad3c[0x70 - 0x3C];
    f32 u70;
    char pad74[0xA2 - 0x74];
    u16 uA2;
    u16 uA4;
    char padA6[0xBC - 0xA6];
    u8 uBC;
    char padBD[0xDB - 0xBD];
    u8 depth;
    char padDC[4];
    void *uE0[4];
    s32 uF0[4];
    s32 u100[4];
    u16 u110[4];
    u16 u118[4];
    u8 u120[4];
    u8 u124[4];
    f32 u128[4];
} ScriptCallStack;

/* Pushes one script call frame onto the call stack: saves the return cursor and a copy of the caller's state at the current depth, then advances the depth. Returns the cursor. */
u8 *func_8005E310(ScriptCallStack *stack, u8 *cursor) {
    u8 i = stack->depth;
    stack->u120[i] = *cursor++;
    (&stack->uE0[0])[i] = cursor;
    (&stack->uF0[0])[i] = stack->u38;
    (&stack->u100[0])[i] = stack->u34;
    stack->u124[i] = stack->uBC;
    (&stack->u128[0])[i] = stack->u70;
    (&stack->u110[0])[i] = stack->uA2;
    (&stack->u118[0])[i] = stack->uA4;
    stack->depth++;
    return cursor;
}
