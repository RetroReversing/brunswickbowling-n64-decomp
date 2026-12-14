#include "common_local_source_184683594408.h"

extern u8 D_80081A08[];
extern char D_8007F618[];
extern char D_8008B130[];
s32 func_800318E4(void *, s32, void *);
s32 func_8002FDB0(s32, s32);
s32 func_80012DA8(void *, s32, s32);

void func_800317F4(void *arg0) {
    u8 *p;
    s32 *rec;
    char *tab;
    s32 v;

    p = D_80081A08;
    func_800318E4(arg0, 2, p);
    tab = D_8008B130;
    rec = (s32 *)((char *)arg0 + 0x24);
    v = func_8002FDB0(0, ((s32 *)(tab + rec[1] * 0x1C))[4]);
    func_80012DA8(D_8007F618 + p[0] * 0x5C, 1, v);
    v = func_8002FDB0(1, ((s32 *)(tab + rec[1] * 0x1C))[4]);
    func_80012DA8(D_8007F618 + p[1] * 0x5C, 2, v);
}
