#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800672FC in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014DCC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E3B8 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099F2C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036228 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800797F0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C60C in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDFBC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801892B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC2C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009868C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F18 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in read_be16_field_aa in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to func_8008D4DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to readBe16Field in V-RALLY (matched), with its names changed by decompdecomp */

/* Reads a big-endian u16 from the stream into entry+0xAA, clears entry+0xAC, and returns the stream past the two bytes. */ unsigned char *func_8005E108(char *entry, unsigned char *stream) { unsigned int hi = *stream++; unsigned int lo = *stream; *(short *)(entry + 180) = 0; *(short *)(entry + 178) = lo | (hi << 8); return stream + 1; }

