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
/* Appends item to the list when op is 2: items live at list+0x1C and the count is at list+0x14. Returns 0. */ int func_800631B0(char *list, int op, int item) { char *items = *(char **)(list + 0x1C); if (op == 2) { int count = *(int *)(list + 0x14); *(int *)(list + 0x14) = count + 1; ((int *)items)[count] = item; } return 0; }

