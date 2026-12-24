#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char pad[0x68]; short a; char pad2[0xF0 - 0x6A]; short b; } Cfg;
s32 func_8004CF14();
void osCreateMesgQueue(void *, void *, s32);
void osCreateScheduler();
void osScAddClient();
void osCreateThread();
void osStartThread();
extern Cfg D_8009CC70;
extern char D_8009DB78[];
extern char D_8009DB88[];
extern char D_8009FE18[];
extern char spTaskState[];
void func_800528C0();

void func_800526C0(void) {
    D_8009CC70.a = 2;
    D_8009CC70.b = 2;
    func_8004CF14(spTaskState, 0, 0x2220);
    osCreateMesgQueue(spTaskState + 0x21B0, spTaskState + 0x21C8, 0x10);
    osCreateScheduler(D_8009DB88, D_8009FE18, 0x32, 2, 1);
    osScAddClient(D_8009DB88, D_8009DB78, spTaskState + 0x21B0);
    osCreateThread(spTaskState, 3, &func_800528C0, 0, spTaskState + 0x21B0, 0x1E);
    osStartThread(spTaskState);
}

