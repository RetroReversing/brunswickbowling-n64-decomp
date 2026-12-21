#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 D_800ADF50[16];
extern u8 __osMaxControllers;

/* Reads each channel's init/query response from the PIF RAM. Fills status[i]
   with type and status for every channel that answered, and stores a bitmask
   of the connected channels in *connectMask. */
void func_8006EE60(u8 *connectMask, OSContStatus *status) {
    u8 *pifEntry;
    __OSContRequesFormat resp;
    int i;
    u8 bits = 0;

    pifEntry = (u8*)&D_800ADF50;

    for (i = 0; i < __osMaxControllers; i++, pifEntry += sizeof(resp), status++) {
        resp = *((__OSContRequesFormat*)pifEntry);
        status->errno = (resp.rxsize & 0xC0) >> 4;

        if (status->errno != 0) {
            continue;
        }

        status->type = ((resp.typel << 8) | resp.typeh);
        status->status = resp.status;
        bits |= (1 << i);
    }
    *connectMask = bits;
}
