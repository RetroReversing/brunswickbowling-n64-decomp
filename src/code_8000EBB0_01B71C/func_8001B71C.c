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

M2C_UNK func_800149E4(M2C_UNK *);                   /* extern */
M2C_UNK queueItem(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK listInsertAfter(M2C_UNK *, M2C_UNK **);       /* extern */
M2C_UNK placeCountTile(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK pushObjectSlot(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_80082040;
extern M2C_UNK D_800825D8;
extern M2C_UNK D_8008ABE0;
extern M2C_UNK D_8008BA98;
extern s32 D_8008E9CC;

typedef struct {
        M2C_UNK *p0;
        s32 pad0;
        M2C_UNK *p1;
        s32 pad1;
        M2C_UNK *p2;
        s32 pad2;
        M2C_UNK *p3;
        s32 pad3;
        M2C_UNK *p4;
        s32 pad4;
        M2C_UNK *p5;
        s32 pad5;
        M2C_UNK *p6;
        s32 pad6;
        M2C_UNK *p7;
        s32 pad7;
        M2C_UNK *p8;
        s32 pad8;
        M2C_UNK *p9;
        s32 pad9;
        M2C_UNK *p10;
        s32 pad10;
        M2C_UNK *p11;
        s32 pad11;
        M2C_UNK *p12;
        s32 pad12;
} func_8001B71C_locals;

typedef struct {
    char pad0[0x318];
    s16 m318;
} Rec_func_8001B71C_D_8008ED80;
extern Rec_func_8001B71C_D_8008ED80 hudRec;
typedef struct {
    char pad0[0x28];
    s32 m28;
    s16 m2C;
    char pad2E[0x2];
    s32 m30;
} Rec_func_8001B71C_arg0;

void func_8001B71C(M2C_UNK *arg0, M2C_UNK arg1) {
    Rec_func_8001B71C_D_8008ED80 *held_D_8008ED80 = &hudRec;
    func_8001B71C_locals stack;
    M2C_UNK *__base_D_8008BA98;
    s32 temp;

    temp = (s16) held_D_8008ED80->m318;
    (((Rec_func_8001B71C_arg0 *) arg0)->m2C) = temp;
    held_D_8008ED80->m318 = -0xA0;
    placeCountTile(&D_8008ABE0, -0xA0);
    (((Rec_func_8001B71C_arg0 *) arg0)->m28) = (s32) D_80082040;
    func_800149E4(&D_800825D8);
    D_8008E9CC = 0;
    pushObjectSlot(held_D_8008ED80, 5);
for (;;)
{
    __base_D_8008BA98 = &D_8008BA98;
    stack.p1 = __base_D_8008BA98;
    stack.p0 = (*__base_D_8008BA98);
    if ((*__base_D_8008BA98) != __base_D_8008BA98) {
        M2C_FIELD(M2C_FIELD((*__base_D_8008BA98), void **, 0), void ***, 4) = (void **) M2C_FIELD((*__base_D_8008BA98), void ***, 4);
        *M2C_FIELD((*__base_D_8008BA98), void ***, 4) = M2C_FIELD((*__base_D_8008BA98), void **, 0);
        stack.p6 = (M2C_UNK *) ((s8 *) arg0 + 0x34);
        stack.p2 = stack.p0;
        stack.p5 = stack.p0;
        stack.p4 = stack.p0;
        loop_goto_1:
        {
 listInsertAfter(stack.p0, &stack.p6);
        }
        if (0)
        {
            goto loop_goto_1;
        }
        stack.p3 = stack.p4;
        stack.p1 = stack.p2;
        continue;
    }
break;
}
    stack.p8 = arg0;
    stack.p11 = arg0;
    stack.p10 = arg0;
    stack.p12 = __base_D_8008BA98;
    listInsertAfter(arg0, &stack.p12);
    stack.p9 = stack.p10;
    stack.p7 = stack.p8;
    (((Rec_func_8001B71C_arg0 *) arg0)->m30) = 1;
    queueItem(arg0, arg1);
}

