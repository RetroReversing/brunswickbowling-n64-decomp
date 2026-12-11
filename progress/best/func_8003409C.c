/* adapted from similar verified C in func_80016E0C in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
typedef struct {
    unsigned char data[0x2C0];
} Block;

void func_8003409C(s32 arg0) {
    *(Block *)(arg0 + 0x2E) = *(Block *)(arg0 + 0x2EE);
}
