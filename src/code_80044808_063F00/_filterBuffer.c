#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80102F40 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061CE0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017D0C in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D770 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011F5C in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010AAC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800742FC in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068ECC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EC0C in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0CCC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048250 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Writes the RSP display-list commands that load a filter buffer and return the pointer past them. */ void *_filterBuffer(void *filter, s32 arg1, s32 arg2, void *displayList)
{
    s32 *cmd;
    u16 temp_a1;
    s32 cmdWord1;
    void *nextCmd;

    temp_a1 = arg1;
    cmd = displayList;
    cmd[0] = temp_a1 | 0x08000000;
    cmdWord1 = (temp_a1 << 0x10) | ((arg2 << 1) & 0xFFFF);
    cmd[1] = cmdWord1;
    cmd[2] = 0x0B000020;
    cmd[3] = osVirtualToPhysical((char *) filter + 8, cmdWord1, (arg2 << 1) & 0xFFFF);
    nextCmd = cmd + 6;
    cmd[4] = (((*((u8 *) filter + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) filter + 2));
    cmd[5] = osVirtualToPhysical(*((s32 *) ((char *) filter + 0x28)));
    *((s32 *) ((char *) filter + 0x2C)) = 0;
    return nextCmd;
}

