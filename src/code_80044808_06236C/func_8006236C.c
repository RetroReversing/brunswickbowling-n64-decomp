#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003A230 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047500 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EB50 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095600 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68B0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetVRegs in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* When type is 2, appends value to the int array at obj+0x1C and bumps the count at obj+0x14. Always returns 0. */ int func_8006236C(char *obj, int type, int value) { char *entries = *(char **)(obj + 0x1C); if (type == 2) { int count = *(int *)(obj + 0x14); *(int *)(obj + 0x14) = count + 1; ((int *)entries)[count] = value; } return 0; }

