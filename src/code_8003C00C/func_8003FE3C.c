#include "common.h"

extern int D_80079138;
extern int *D_8008E9E4[];
int *func_8003FE3C(int unused, unsigned char bits) {
    int i = 0;
    while (!(bits & 1)) {
        bits >>= 1;
        i++;
        if (i >= 5) return &D_80079138;
    }
    return D_8008E9E4[i];
}
