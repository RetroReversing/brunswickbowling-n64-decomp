extern s32 __rmonSendReply(void *buf, s32 len, s32 flag);

typedef struct {
    u32 hdr;
    u8 a;
    u16 b;
    u32 x;
    u32 c;
} RmonReply16;

/* Handles the rmon set-comm command: sends a 16-byte reply that echoes byte 4 of the request. */ u32 __rmonSetComm(u8 *request) {
    RmonReply16 reply;
    reply.a = request[4];
    reply.c = 0;
    reply.b = 0;
    __rmonSendReply(&reply, 0x10, 1);
    return 0;
}
