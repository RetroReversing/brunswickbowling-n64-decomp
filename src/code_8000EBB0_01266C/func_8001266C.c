#include "common.h"

extern f64 D_8007F580[];

f64 func_8001266C(void *arg0) {
    return D_8007F580[*((unsigned char *) arg0 + 0x22)];
}
