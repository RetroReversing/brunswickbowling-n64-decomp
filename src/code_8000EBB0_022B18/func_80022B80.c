#include "common.h"

typedef struct { s32 w[40]; } RecA0;
extern RecA0 D_80089110;
RecA0 *func_80022B80(s32 arg0, RecA0 *arg1, RecA0 *arg2)
{
    RecA0 *p;
    volatile s32 saved;
    if (arg2 == NULL) {
        arg2 = &D_80089110;
    }
    p = arg2;
    saved = p->w[1];
    *p = *arg1;
    p->w[1] = saved;
    return arg2;
}
