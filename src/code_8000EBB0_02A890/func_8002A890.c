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
    s32 active;
    s32 kind;
    s32 duration;
    s32 startTick;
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

/* Fills the four text lines of a message object, sets its duration and kind, and adds it to the list so it shows for duration ticks. */
void func_8002A890(Obj *obj, List *list, s32 duration, char *line1, char *line2, char *line3, char *line4, s32 kind) {
    obj->list = list;
    obj->duration = duration;
    obj->startTick = blinkTimer;
    sprintfToBuffer(obj->text[0], D_800765C0, line1);
    sprintfToBuffer(obj->text[1], D_800765C0, line2);
    sprintfToBuffer(obj->text[2], D_800765C0, line3);
    sprintfToBuffer(obj->text[3], D_800765C0, line4);
    obj->active = 1;
    push_back(obj->list, obj);
    obj->kind = kind;
}
