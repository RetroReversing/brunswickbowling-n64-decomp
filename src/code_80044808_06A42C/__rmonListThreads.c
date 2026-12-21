#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in __rmonListThreads in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
typedef struct KKSetBkptRequest {
    KKHeader header;
    TVid object;
    u32* addr;
    u32 nbytes;
} KKSetBkptRequest;
typedef struct KKBkptEvent {
    KKHeader header;
    TVid object;
    s32 bp;
    u32 instruction;
} KKBkptEvent;
typedef struct BreakInfo {
    u32* breakAddress;
    u32 oldInstruction;
} BreakInfo;
extern void __rmonSendReply(KKHeader*, s32, s32);
typedef struct KKObjs {
    u16 number;
    TVid objects[1];
} KKObjs;
typedef struct KKObjsEvent {
    KKHeader header;
    TVid object;
    KKObjs objs;
} KKObjsEvent;
typedef struct OSThread {
    struct OSThread* next;
    s32 priority;
    struct OSThread** queue;
    struct OSThread* tlnext;
    u16 state;
    u16 flags;
    s32 id;
} OSThread;
extern char rmonReplyPkt[];
extern OSThread* __osGetActiveQueue(void);

/* Answers a remote-monitor request with the list of thread ids (or a single id for method 1) and sends the reply. */ /* Answers a remote-monitor request with the list of thread ids (or a single id for method 1) and sends the reply. */ s32 __rmonListThreads(KKObjectRequest* request) {
    KKObjsEvent* reply = (KKObjsEvent*)rmonReplyPkt;
    OSThread* thread;

    reply->object = (request->object == -1) ? 0x3EA : request->object;
    if (request->header.method == 1) {
        reply->objs.number = 1;
        reply->objs.objects[0] = 0x3E8;
    } else {
        thread = __osGetActiveQueue();
        reply->objs.number = 0;
        while (thread->priority != -1) {
            if (thread->id != 0) {
                reply->objs.objects[reply->objs.number] = thread->id;
                reply->objs.number++;
            }
            thread = thread->tlnext;
        }
    }
    reply->header.code = request->header.code;
    reply->header.error = 0;
    __rmonSendReply(&reply->header, reply->objs.number * 4 + 0x14, 1);
    return 0;
}

