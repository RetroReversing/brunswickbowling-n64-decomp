#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8007B41C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetSingleStep in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C57C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800708EC in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009681C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800858DC in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetSingleStep in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002389C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetSingleStep in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082CCC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007971C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010FCCC in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetSingleStep in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern u32 __rmonGetBranchTarget(s32, s32, u32*);
extern void osWritebackDCache(void*, s32);
extern void osInvalICache(void*, s32);
typedef struct {
    u32 *breakAddress;
    u32 oldInstruction;
} BREAKINFO;
extern BREAKINFO tempBreakTarget[];
extern BREAKINFO tempBreakFallthrough;

static __inline__ int IsJump(u32 inst) {
    switch (inst >> 26) {
        case 0:
            if (((inst >> 5) & 0x7FFF) == 0 && (inst & 0x3F) == 8) {
                return 1;
            }
            if (((inst >> 16) & 0x1F) == 0 && (inst & 0x7FF) == 9) {
                return 1;
            }
            break;
        case 2:
        case 3:
            return 1;
    }
    return 0;
}

static __inline__ void SetTempBreakpoint(u32 *addr1, u32 *addr2) {
    tempBreakTarget[0].oldInstruction = *addr1;
    *addr1 = 0x40D;
    osWritebackDCache(addr1, 4);
    osInvalICache(addr1, 4);
    tempBreakTarget[0].breakAddress = addr1;

    if (addr2 != NULL) {
        tempBreakFallthrough.oldInstruction = *addr2;
        *addr2 = 0x40D;
        osWritebackDCache(addr2, 4);
        osInvalICache(addr2, 4);
        tempBreakFallthrough.breakAddress = addr2;
    }
}

/* Arms the breakpoints that make a thread stop after its next instruction: one at the branch target, plus one after the current instruction when the branch may fall through. Returns 0 if the thread is already on the target. */
/* Arms temporary breakpoints so the thread stops after its next instruction: one at the branch target, plus one after the current instruction when the branch may fall through. Returns 0 if the thread is already on the target. */ s32 __rmonSetSingleStep(s32 thread, u32 *instAddr) {
    u32 branchTarget = __rmonGetBranchTarget(0, thread, instAddr);

    if ((branchTarget & 3) != 0) {
        SetTempBreakpoint(instAddr + 1, NULL);
    } else if (branchTarget == (u32)instAddr) {
        return 0;
    } else if (IsJump(*instAddr) || branchTarget == (u32)(instAddr + 2)) {
        SetTempBreakpoint((u32 *)branchTarget, NULL);
    } else {
        SetTempBreakpoint((u32 *)branchTarget, instAddr + 2);
    }
    return 1;
}

