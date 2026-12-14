#include "common.h"

extern s32 D_80079630;

s32 *func_80041730(void *arg0, s32 arg1)
{
    s32 v;

    if (arg1 == -1) {
        s32 t = *(s32 *)((char *)arg0 + 0x8C);
        if (t == arg1) {
            return &D_80079630;
        }
        arg1 = t;
    }
    v = arg1 * 2;
    return (s32 *)((char *)arg0 + (((v + arg1) * 8) + 0xC));
}
