#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    unsigned char data[0x2C0];
} Block;

/* Copies the 0x2C0-byte block at offset 0x2EE of base down to offset 0x2E. */ void func_80016E0C(s32 base) {
    *(Block *)(base + 0x2E) = *(Block *)(base + 0x2EE);
}

