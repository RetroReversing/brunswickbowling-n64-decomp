#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } CursorCommand;
extern CursorCommand *D_8009CC60;

void func_8004DE50(void) {
    CursorCommand *cursor = D_8009CC60;
    CursorCommand *a = cursor++;
    CursorCommand *b = cursor++;
    a->w0 = 0xE9000000;
    a->w1 = 0;
    b->w0 = 0xB8000000;
    b->w1 = 0;
    D_8009CC60 = cursor;
}

