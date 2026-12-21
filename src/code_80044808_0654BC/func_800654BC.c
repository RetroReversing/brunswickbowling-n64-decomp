#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

extern u32 __osContPifRam[16];
extern u8 __osMaxControllers;

/* Reads each channel's init/query response from PIF RAM into data[], marking the connected channels in a bitmask stored in *pattern. */ void func_800654BC(u8 *pattern, OSContStatus *data) {
    u8 *pifRamEntry;
    __OSContRequesFormat response;
    int i;
    u8 connectedMask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifRamEntry = (u8*)&__osContPifRam;

    for (i = 0; i < __osMaxControllers; i++, pifRamEntry += sizeof(response), data++) {
        response = *((__OSContRequesFormat*)pifRamEntry);
        data->errno = (response.rxsize & 0xC0) >> 4;

        if (data->errno != 0) {
            continue;
        }

        data->type = ((response.typel << 8) | response.typeh);
        data->status = response.status;
        connectedMask |= (1 << i);
    }
    *pattern = connectedMask;
}

