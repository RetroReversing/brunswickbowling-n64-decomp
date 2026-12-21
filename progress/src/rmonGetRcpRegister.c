/* adapted from similar verified C in rmonGetRcpRegister in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 rmonIsRspRunning(void);
void func_8006A328(void);
u32 __rmonReadWordAt(u32 *addr);
void __rmonWriteWordTo(u32 *addr, u32 data);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedImemWord;
extern u32 rmonSavedDmem0[4];

typedef union {
    u32 everything;
    struct {
        int opcode : 6;
        int base : 5;
        int rt : 5;
        int offset : 16;
    } scalarop;
    struct {
        int opcode : 6;
        int base : 5;
        int rt : 5;
        int size : 5;
        int element : 4;
        int offset : 7;
    } vectorop;
} INSTRUCTION;

static inline void LoadStoreSU(int opcode, int regno) {
    INSTRUCTION inst;

    inst.everything = 0;
    inst.scalarop.opcode = opcode;
    inst.scalarop.rt = regno;
    __rmonWriteWordTo((u32 *) 0x04001000, inst.everything);
    __rmonWriteWordTo((u32 *) 0x04080000, 0);
}

static inline void SetUpForRCPop(int isVector) {
    rmonSavedSpPc = __rmonReadWordAt((u32 *) 0x04080000);
    rmonSavedImemWord = __rmonReadWordAt((u32 *) 0x04001000);
    rmonSavedDmem0[0] = __rmonReadWordAt((u32 *) 0x04000000);
    if (isVector) {
        rmonSavedDmem0[1] = __rmonReadWordAt((u32 *) (0x04000000 + 0x4));
        rmonSavedDmem0[2] = __rmonReadWordAt((u32 *) (0x04000000 + 0x8));
        rmonSavedDmem0[3] = __rmonReadWordAt((u32 *) (0x04000000 + 0xC));
    }
}

static inline void CleanupFromRCPop(int isVector) {
    __rmonWriteWordTo((u32 *) 0x04000000, rmonSavedDmem0[0]);
    if (isVector) {
        __rmonWriteWordTo((u32 *) (0x04000000 + 0x4), rmonSavedDmem0[1]);
        __rmonWriteWordTo((u32 *) (0x04000000 + 0x8), rmonSavedDmem0[2]);
        __rmonWriteWordTo((u32 *) (0x04000000 + 0xC), rmonSavedDmem0[2]);
    }
    __rmonWriteWordTo((u32 *) 0x04001000, rmonSavedImemWord);
    __rmonWriteWordTo((u32 *) 0x04080000, rmonSavedSpPc);
}

/* Reads register regNumber through the RCP scalar unit: saves the SP state and DMEM words,
 * runs one SU load into the DMEM word, reads the result, then restores the saved state.
 * Returns 0 if the RSP is running. */
u32 rmonGetRcpRegister(int regNumber) {
    u32 contents;

    if (rmonIsRspRunning()) {
        return 0;
    }

    SetUpForRCPop(0);
    LoadStoreSU(43, regNumber);
    func_8006A328();
    contents = __rmonReadWordAt((u32 *) 0x04000000);
    CleanupFromRCPop(0);

    return contents;
}
