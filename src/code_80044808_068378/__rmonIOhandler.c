#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 rmonWriteBytes(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80066C50(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80067FC0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK __rmonExecute(M2C_UNK *);                   /* extern */
extern M2C_UNK rmonIOQueue;
extern M2C_UNK rmonIOMsgBuf;
extern M2C_UNK *rmonCmdBufPtr;
extern M2C_UNK rmonCmdBuf;

/* Thread loop for the rmon debug I/O: waits for a message, runs the pending command, then writes the reply. */ void __rmonIOhandler(void) {
    M2C_UNK ioStatus;
    s32 written;

    func_80066C50(&rmonIOQueue, &rmonIOMsgBuf, 1);
    osSetEventMesg(0x14, &rmonIOQueue, 0);
    rmonCmdBufPtr = &rmonCmdBuf;
for (;;)
{
    func_80067FC0(&rmonIOQueue, 0, 1);
    __rmonExecute(&rmonCmdBuf);
    rmonCmdBufPtr = &rmonCmdBuf;
    written = 0;
    do {
        written += rmonWriteBytes(&ioStatus, 1, 0xB);
    } while (written <= 0);
    continue;
break;
}
}

