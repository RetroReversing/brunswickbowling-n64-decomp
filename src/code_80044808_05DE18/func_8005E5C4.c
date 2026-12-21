#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800677B8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015288 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A3E8 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800366E4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065284 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE478 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018976C in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A388 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800800E8 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B48 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOhandler in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 randomRange(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Reads two note data bytes: the first is randomized by randomRange and stored at note+0xBC, then the second is added to it and stored there too. Returns the data pointer past both bytes. */ /* Reads two note data bytes: the first is randomized within its range and stored at note+0xB5, then the second is added to it and stored there too. Returns the data pointer past both bytes. */ unsigned char *func_8005E5C4(char *note, unsigned char *data) {
    int value = randomRange(*data++);
    note[188] = value;
    value += *data;
    note[188] = value;
    return data + 1;
}

