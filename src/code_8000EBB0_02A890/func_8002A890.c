#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 blinkTimer;
extern char D_800765C0[];
void sprintfToBuffer(void *, char *, s32);
void listInsertAfter(void *, s32 *);

typedef struct { void *p; s32 pad; } H;
typedef struct { s32 a, b; s32 head; } List;
typedef struct {
    u8 pad0[0x14];
    char text[4][0x40];
    s32 unk114;
    s32 unk118;
    s32 unk11C;
    s32 unk120;
    List *list;
} Obj;

static __inline__ void push_back(List *list, void *node) {
    H v, x, w, z, y;
    s32 head;
    x.p = node;
    y.p = node;
    z.p = node;
    head = list->head;
    listInsertAfter(node, &head);
    w.p = z.p;
    v.p = x.p;
}

void func_8002A890(Obj *obj, List *list, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    obj->list = list;
    obj->unk11C = arg2;
    obj->unk120 = blinkTimer;
    sprintfToBuffer(obj->text[0], D_800765C0, arg3);
    sprintfToBuffer(obj->text[1], D_800765C0, arg4);
    sprintfToBuffer(obj->text[2], D_800765C0, arg5);
    sprintfToBuffer(obj->text[3], D_800765C0, arg6);
    obj->unk114 = 1;
    push_back(obj->list, obj);
    obj->unk118 = arg7;
}

