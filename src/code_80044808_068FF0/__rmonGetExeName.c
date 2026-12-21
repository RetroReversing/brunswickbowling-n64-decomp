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
extern char rmonReplyPkt[];
extern char exeNameImem[];
extern char exeNameRmon[];
extern void __rmonSendReply(KKHeader*, s32, s32);

/* Rmon request handler: copies the executable name ("imem" or "rmon", chosen by request method) into the reply and sends it back. */ /* Rmon request handler: copies the executable name string (chosen by request method) into the reply buffer and sends it back. */ s32 __rmonGetExeName(KKObjectRequest* request) {
    KKBufferEvent* reply = (KKBufferEvent*)rmonReplyPkt;
    char* src;
    char* dst;
    reply->header.code = request->header.code;
    reply->header.error = 0;
    reply->object = request->object;
    dst = (char*)reply->buffer;
    if (request->header.method == 1) {
        src = exeNameImem;
        while ((*dst++ = *src++) != 0) {
        }
    } else {
        src = exeNameRmon;
        while ((*dst++ = *src++) != 0) {
        }
    }
    __rmonSendReply(&reply->header, 0x18, 1);
    return 0;
}

