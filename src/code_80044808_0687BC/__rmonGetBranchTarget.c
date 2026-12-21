#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __rmonGetBranchTarget in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 rmonReadWordAt(u32 *addr);
u32 __rmonGetRegisterContents(int method, int threadNumber, int regNumber);

/* Decodes the MIPS branch or jump at addr and returns its target address, or -1 if the monitor cannot follow it (jr/jalr use the thread's register value). */ u32 __rmonGetBranchTarget(int method, int thread, char *addr) {
    int insn;

    if (method == 1) {
        insn = rmonReadWordAt((u32 *)addr);
    } else {
        insn = *(u32 *)addr;
    }

    switch ((insn >> 26) & 0x3F) {
        case 0:
            if (((insn >> 5) & 0x7FFF) == 0 && (insn & 0x3F) == 8) {
                return __rmonGetRegisterContents(method, thread, (insn >> 21) & 0x1F);
            }
            if (((insn >> 16) & 0x1F) == 0 && (insn & 0x7FF) == 9) {
                return __rmonGetRegisterContents(method, thread, (insn >> 21) & 0x1F);
            }
            break;
        case 1:
            switch ((insn >> 16) & 0x1F) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 16:
                case 17:
                case 18:
                case 19:
                    return (u32)addr + ((s16)insn << 2) + 4;
            }
            break;
        case 2:
        case 3:
            return (((u32)insn << 6) >> 4) | (((int)addr + 4) >> 28 << 28);
        case 4:
        case 5:
        case 20:
        case 21:
            return (u32)addr + ((s16)insn << 2) + 4;
        case 6:
        case 7:
        case 22:
        case 23:
            if (((insn >> 16) & 0x1F) == 0) {
                return (u32)addr + ((s16)insn << 2) + 4;
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
            if (((insn >> 21) & 0x1F) == 8) {
                switch ((insn >> 16) & 0x1F) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        return (u32)addr + ((s16)insn << 2) + 4;
                }
            }
            break;
    }
    return -1;
}


