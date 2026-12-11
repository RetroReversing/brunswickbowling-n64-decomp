/* Same-name source lead: __rmonGetGRegisters in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
s32 __rmonGetGRegisters(void *arg0) {
    register s32 *msg = arg0;
    struct {
        s32 w0;
        u8 tag;     /* +4 */
        u8 p5;
        s16 zero;   /* +6 */
        s32 w8;
        s32 id;     /* +C */
        s32 reg[0x25]; /* +0x10: KKGregSet gregs[37] (0 zero, 1..0x19 at..t9, 0x1C..0x21 gp..hi, 0x22 cause, 0x23 pc, 0x24 sr) */
    } hdr;
    OSThread *ctx;
    s64 *src;
    register s32 i;

    hdr.id = msg[3];
    hdr.tag = ((u8 *)msg)[4];
    hdr.zero = 0;
    if (((u8 *)msg)[9] == 0) {
        ctx = __rmonGetTCB(msg[3]);
        if (ctx == NULL) {
            return -2;
        }
        src = (s64 *)&ctx->context.at;
        for (i = 1; i < 0x1A; i++) {
            s64 temp2;
            temp2 = *src;
            hdr.reg[i] = (s32)temp2;
            src++;
        }
        src = (s64 *)&ctx->context.gp;
        for (i = 0x1C; i < 0x22; i++) {
            s64 temp;
            temp = *src;
            hdr.reg[i] = (s32)temp;
            src++;
        }
        hdr.reg[0x22] = ctx->context.cause;
        hdr.reg[0x23] = ctx->context.pc;
        hdr.reg[0x24] = ctx->context.sr;
        hdr.reg[0] = 0;
    } else {
        return -2;
    }
    __rmonSendReply(&hdr, 0xA4, 1);
    return 0;
}
