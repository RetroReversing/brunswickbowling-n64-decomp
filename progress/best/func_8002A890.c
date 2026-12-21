extern s32 blinkTimer;
extern char D_800765C0[];
void sprintfToBuffer(void *, char *, s32);
void listInsertAfter(void *, s32 *);

struct Rec { void *p; s32 q; };

void func_8002A890(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    struct Rec loc[5];
    s32 sp38;

    *(void **)((s8 *)arg0 + 0x124) = arg1;
    *(s32 *)((s8 *)arg0 + 0x11C) = arg2;
    *(s32 *)((s8 *)arg0 + 0x120) = blinkTimer;
    sprintfToBuffer((s8 *)arg0 + 0x14, D_800765C0, arg3);
    *(s32 *)((s8 *)arg0 + 0x114) = 1;
    sprintfToBuffer((s8 *)arg0 + 0x54, D_800765C0, arg4);
    sprintfToBuffer((s8 *)arg0 + 0x94, D_800765C0, arg5);
    sprintfToBuffer((s8 *)arg0 + 0xD4, D_800765C0, arg6);
    sp38 = *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x124) + 8);
    loc[1].p = arg0;
    loc[4].p = arg0;
    loc[3].p = arg0;
    listInsertAfter(arg0, &sp38);
    loc[2].p = loc[3].p;
    loc[0].p = loc[1].p;
    *(s32 *)((s8 *)arg0 + 0x118) = arg7;
}
