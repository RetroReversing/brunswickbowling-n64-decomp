#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800780A0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonExecute in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D570 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096370 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F50 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800233C0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonExecute in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080340 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076350 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonExecute in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonExecute in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 length;
    u8 code;
    s8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused;
} KKHeader;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;
extern s32 (*D_80097CB0[])(KKHeader *);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);

/* Dispatches a debugger request to its command handler by code; on a negative result it sends an error reply with the same code. */ /* Dispatches a debugger request to its command handler by code; on a negative result it sends an error reply with the same code. */ s32 __rmonExecute(KKHeader *request) {
    int result;
    KKHeader reply;

    if (request->code >= 0x35) {
        return -1;
    }

    result = D_80097CB0[(int)request->code](request);
    if (result < 0) {
        reply.code = request->code;
        reply.error = result;
        __rmonSendReply(&reply, sizeof(reply), 1);
    }
    return result;
}


