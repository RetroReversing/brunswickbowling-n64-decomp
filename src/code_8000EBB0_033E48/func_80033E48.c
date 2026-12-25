#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char pad[0x40]; } Obj;
typedef struct Node { struct Node *next; struct Node *prev; } Node;
typedef struct { char pad[8]; Node list; void *type; } Menu;
typedef struct { Obj *obj; u8 a; u8 b; u8 c; } Button;
void *initObjectAtPos(void *, s16, s16);
extern char containerObjectType[];
extern char D_800778D0[];
extern Menu D_8008B470;
extern Obj D_8008B808, D_8008B848, D_8008B888, D_8008B8C8, D_8008B908, D_8008B948, D_8008B988, D_8008B9C8, D_8008BA08;
extern Button D_8008BA48, D_8008BA50, D_8008BA58, D_8008BA60, D_8008BA68, D_8008BA70, D_8008BA78, D_8008BA80, D_8008BA88;

/* Initialises the bottom menu's list head, places nine objects in a row at y=0xBF, and points
   nine button records at them. The last two buttons use style a=2. */
void func_80033E48(void) {
    Node *listHead;

    D_8008B470.type = containerObjectType;
    listHead = &D_8008B470.list;
    listHead->prev = listHead;
    D_8008B470.list.next = listHead;
    D_8008B470.type = D_800778D0;
    initObjectAtPos(&D_8008B808, 0x54, 0xBF);
    initObjectAtPos(&D_8008B848, 0x84, 0xBF);
    initObjectAtPos(&D_8008B888, 0xB4, 0xBF);
    initObjectAtPos(&D_8008B8C8, 0xE4, 0xBF);
    initObjectAtPos(&D_8008B908, 0x114, 0xBF);
    initObjectAtPos(&D_8008B948, 0x144, 0xBF);
    initObjectAtPos(&D_8008B988, 0x174, 0xBF);
    initObjectAtPos(&D_8008B9C8, 0x1A4, 0xBF);
    initObjectAtPos(&D_8008BA08, 0x1F0, 0xBF);
    D_8008BA48.obj = &D_8008B808; D_8008BA48.a = 1; D_8008BA48.b = 9; D_8008BA48.c = 0;
    D_8008BA50.obj = &D_8008B848; D_8008BA50.a = 1; D_8008BA50.b = 9; D_8008BA50.c = 0;
    D_8008BA58.obj = &D_8008B888; D_8008BA58.a = 1; D_8008BA58.b = 9; D_8008BA58.c = 0;
    D_8008BA60.obj = &D_8008B8C8; D_8008BA60.a = 1; D_8008BA60.b = 9; D_8008BA60.c = 0;
    D_8008BA68.obj = &D_8008B908; D_8008BA68.a = 1; D_8008BA68.b = 9; D_8008BA68.c = 0;
    D_8008BA70.obj = &D_8008B948; D_8008BA70.a = 1; D_8008BA70.b = 9; D_8008BA70.c = 0;
    D_8008BA78.obj = &D_8008B988; D_8008BA78.a = 1; D_8008BA78.b = 9; D_8008BA78.c = 0;
    D_8008BA80.obj = &D_8008B9C8; D_8008BA80.a = 2; D_8008BA80.b = 9; D_8008BA80.c = 0x29;
    D_8008BA88.obj = &D_8008BA08; D_8008BA88.a = 2; D_8008BA88.b = 9; D_8008BA88.c = 0;
}

