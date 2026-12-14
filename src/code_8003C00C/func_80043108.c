#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_8002AB14(s32);
void func_8003A1C0(void);
void func_8003B130(void);
void func_8003B244(s32);
void func_8003B24C(s32);
extern s32 D_8007D704;
extern s32 D_80089944;
extern s32 D_8008AB10;
extern s32 D_8008B3BC;
extern volatile s32 D_8008B3DC;
extern s8 D_8008F307;

void func_80043108(void *arg0, s32 arg1) {
    s32 v;
    s32 flag;

    *(s32 *)((char *) arg0 + 0x31C) = 0;
    *(s32 *)((char *) arg0 + 0x2E8) = arg1;
    func_8002AB14(3);
    v = 0;
    if ((D_8007D704 != 0) || (D_8008B3BC != 0) || (D_8008AB10 != 0)) {
        v = 1;
    }
    if (v != 0) {
        D_8008F307 = 1;
    } else {
        flag = 0;
        if ((D_80089944 != 0) || (D_8008B3DC == 0xE)) {
            flag = 1;
        }
        if (flag != 0) {
            D_8008F307 = 0;
        } else {
            D_8008F307 = 0;
        }
    }
    func_8003A1C0();
    func_8003B130();
    func_8003B244(arg1);
    func_8003B24C(arg1);
}

