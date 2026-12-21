typedef struct { u32 w0; u32 w1; } CursorCommand;
extern CursorCommand *gfxDlCursor;

void func_8004DE50(void) {
    CursorCommand *cursor = gfxDlCursor;
    CursorCommand *a = cursor++;
    CursorCommand *b = cursor++;
    a->w0 = 0xE9000000;
    a->w1 = 0;
    b->w0 = 0xB8000000;
    b->w1 = 0;
    gfxDlCursor = cursor;
}
