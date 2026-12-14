#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 __rmonSendReply(void *buf, s32 len, s32 flag);

typedef struct {
    u32 hdr;
    u8 a;
    u16 b;
    u32 x;
    u32 c;
} RmonReply16;

u32 func_800697C4(u8 *arg0) {
    RmonReply16 s;
    s.a = arg0[4];
    s.c = 0;
    s.b = 0;
    __rmonSendReply(&s, 0x10, 1);
    return 0;
}

