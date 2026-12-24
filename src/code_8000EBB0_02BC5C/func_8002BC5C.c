#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s16 delta;
    s16 index;
    void (*fn)();
} VEntry;
typedef struct {
    u8 pad[8];
    VEntry reset;
} BlockVtbl;
typedef struct {
    void *data;
    BlockVtbl *vtbl;
} Block;

extern Block spareSlotTable;
extern char sentinelNode[];
extern char D_8008FE44[];
s32 isSmallBlockModified();
s32 applyAudioSettings();
s32 func_80023FBC();
s32 setObjectPos(void *, float, float, float);

void func_8002BC5C(void *arg0, u8 arg1, s32 arg2, s32 arg3) {
    switch (arg2) {
    case 0x20B:
        spareSlotTable.vtbl->reset.fn((u8 *)&spareSlotTable + spareSlotTable.vtbl->reset.delta, spareSlotTable.data, &spareSlotTable);
        applyAudioSettings(&spareSlotTable);
        setObjectPos(D_8008FE44, 0.0f, 0.0f, 0.0f);
        break;
    case 0x209:
    case 0x20A:
        applyAudioSettings(&spareSlotTable);
        if (isSmallBlockModified(&spareSlotTable) == 0) {
            *(void **)((u8 *)arg0 + 0x34) = sentinelNode;
        }
        setObjectPos(D_8008FE44, 0.0f, 0.0f, 0.0f);
        break;
    }
    func_80023FBC(arg0, arg1, arg2, arg3);
}


