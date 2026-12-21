/* identical to func_80100250 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800623E0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074550 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9EE0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021A40 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098490 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800083E0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007D70 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDpSetNextBuffer in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043CD0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098070 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BD90 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005F060 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *viPendingContext;

s32 readPendingCounter(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = __osDisableInt();
    temp_s0 = viPendingContext[1];
    __osRestoreInt(temp_v0);
    return temp_s0;
}
