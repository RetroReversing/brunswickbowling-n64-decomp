#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in __rmonGetExeName in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef s32 TVid;
typedef struct KKHeader {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused2;
} KKHeader;
typedef struct KKObjectRequest {
    KKHeader header;
    TVid object;
} KKObjectRequest;
typedef struct KKBufferEvent {
    KKHeader header;
    TVid object;
    u8 buffer[1];
} KKBufferEvent;
extern char D_800A8390[];
extern char D_8007A710[];
extern char D_8007A718[];
extern void __rmonSendReply(KKHeader*, s32, s32);

/* Rmon request handler: copies the executable name string (chosen by request method) into the reply buffer and sends it back. */ s32 __rmonGetExeName(KKObjectRequest* req) {
    KKBufferEvent* replyPkt = (KKBufferEvent*)D_800A8390;
    char* name;
    char* out;
    replyPkt->header.code = req->header.code;
    replyPkt->header.error = 0;
    replyPkt->object = req->object;
    out = (char*)replyPkt->buffer;
    if (req->header.method == 1) {
        name = D_8007A710;
        while ((*out++ = *name++) != 0) {
        }
    } else {
        name = D_8007A718;
        while ((*out++ = *name++) != 0) {
        }
    }
    __rmonSendReply(&replyPkt->header, 0x18, 1);
    return 0;
}

