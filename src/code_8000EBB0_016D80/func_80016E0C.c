#include "common.h"

typedef struct {
    unsigned char data[0x2C0];
} Block;

void func_80016E0C(s32 arg0) {
    *(Block *)(arg0 + 0x2E) = *(Block *)(arg0 + 0x2EE);
}
