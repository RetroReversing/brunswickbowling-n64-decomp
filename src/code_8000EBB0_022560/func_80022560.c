#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_80089100;
extern char D_8007D700[];
extern char D_8008BA90[];
extern char D_8008ED80[];
extern char D_80083AF0[];
extern char D_8008C9CC[];
extern char D_80075A80[];
s32 func_80011278();
s32 func_8001C210();
s32 func_80037D08();
s32 func_8003F2F0();
s32 func_800420C8();
s32 func_80045278();

typedef struct { void *p0; s32 pad0; void *p1; s32 pad1; } __pair_s;
typedef struct { unsigned char head[0x9C]; int field; } __repair_view9C_s32;

void func_80022560(void *arg0) {
    __pair_s t[3];

    D_80089100 = 1;
    func_80011278(D_8007D700);
    t[0].p1 = arg0;
    t[2].p0 = arg0;
    t[1].p1 = arg0;
    t[2].p1 = (void *)(D_8008BA90);
    t[2].p1 = (void *)((char *)t[2].p1 + 8);
    func_8001C210(arg0, &t[2].p1);
    t[1].p0 = t[1].p1;
    t[0].p0 = t[0].p1;
    *(s32 *)((char *)arg0 + 0x14) = 1;
    func_80045278(D_8008ED80, 0);
    (((__repair_view9C_s32 *)&D_80083AF0)->field) = 0;
    func_8003F2F0(D_80083AF0);
    func_80037D08(D_8008C9CC);
    func_800420C8(D_8008ED80, D_80075A80);
}
