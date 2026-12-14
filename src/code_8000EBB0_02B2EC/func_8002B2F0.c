#include "common.h"

void func_8003EC54(char *, s32);
extern char D_80083AF0[];
extern s32 D_8008B2A4[];
extern s32 D_8008B3DC;

void func_8002B2F0(void) {
    s32 x = D_8008B2A4[D_8008B3DC];
    func_8003EC54(D_80083AF0, x);
}
