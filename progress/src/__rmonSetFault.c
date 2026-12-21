/* Same-name source lead: __rmonSetFault in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Sends a 16-byte RMON fault reply that echoes the request's type and id. */ s32 __rmonSetFault(RmonMsg* msg) {
    RmonMsg* request = msg;
    RmonHdr16 replyHdr;
    replyHdr.type = request->type;
    replyHdr.flags = 0;
    replyHdr.id = request->id;
    __rmonSendReply(&replyHdr, 0x10, 1);
    return 0;
}
