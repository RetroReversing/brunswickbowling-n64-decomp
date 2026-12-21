#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    unsigned char data[0x2C0];
} Block;

/* Copies a 0x2C0-byte state block from src into the owner at offset 0x1C. */ void func_8003409C(void *owner, void *src) {
    *(Block *)((char *)owner + 0x1C) = *(Block *)src;
}

