#include "common.h"

typedef struct {
    unsigned char data[0x2C0];
} Block;

void func_8003409C(void *arg0, void *arg1) {
    *(Block *)((char *)arg0 + 0x1C) = *(Block *)arg1;
}
