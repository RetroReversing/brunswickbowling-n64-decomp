extern s32 __rmonSendReply(void *buf, s32 len, s32 flag);

u32 func_800697BC(u8 *arg0) {
    struct { u8 a; u16 b; u32 c; } s;
    s.a = arg0[4];
    s.b = 0;
    s.c = 0;
    __rmonSendReply(&s, 0x10, 1);
    return 0;
}
