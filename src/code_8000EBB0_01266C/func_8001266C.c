#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 D_8007F580[];

/* Returns the double in the threshold table D_8007F580 selected by the byte at entry+0x22. */ f64 func_8001266C(void *entry) {
    return D_8007F580[*((unsigned char *) entry + 0x22)];
}
