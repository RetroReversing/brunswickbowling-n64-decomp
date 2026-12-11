/* Same-name source lead: __rmonGetRegionCount in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
s32 __rmonGetRegionCount(KKObjectRequest* msg) {
    KKObjectRequest* p = msg;
    KKNumberEvent hdr;
    hdr.header.code = p->header.code;
    hdr.header.error = TV_ERROR_NO_ERROR;
    hdr.object = p->object;
    if (p->header.method == RMON_RSP) {
        hdr.number = 2;
    } else {
        hdr.number = 5;
    }
    __rmonSendReply(&hdr, sizeof(hdr), KK_TYPE_REPLY);
    return 0;
}
