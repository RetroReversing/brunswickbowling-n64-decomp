#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 resolveEntryAssets();
s32 func_80046F80();
s32 func_800474F0();
void setObjectPlacement(void *, f32, f32, f32);
s32 func_80049A0C();
void **getScoreRecordBuffer(s32, s32 *, s32, s32);
s32 strcpy();
extern char D_80079AB8[];
extern char D_80079AC0[];
extern s16 D_80095AF6;
extern s16 D_80095AFA;
extern s16 D_80095AFE;
extern s32 slotHeapBlock;

void **func_80047128(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;
    u32 var_a0;
    void **temp_s0;
    s32 tmp20;

    *(s32 *)((s8 *)arg0 + 0xA4) = arg2;
    temp_s0 = getScoreRecordBuffer(arg1, (s32 *)D_80079AB8, arg2, arg3);
    strcpy((s8 *)arg0 + 4, arg1);
    if (temp_s0 != NULL) {
        *(void **)((s8 *)arg0 + 0xC8) = *temp_s0;
    }
    for (var_a0 = 0; var_a0 < *(u32 *)((s8 *)*(void **)((s8 *)arg0 + 0xC8) + 0x14); var_a0 += 1) {
        if (((u16 *)*(void **)((s8 *)*(void **)((s8 *)arg0 + 0xC8) + 0x1C))[var_a0] != 0xFFFF) {
            *(s32 *)((s8 *)arg0 + 0x48) = 1;
        }
    }
    var_a0 = *(s32 *)*(void **)((s8 *)arg0 + 0xC8);
    if (var_a0 == 0x5D8912FE) {
        *(s32 *)((s8 *)arg0 + 0x44) = 0;
    } else {
        if (var_a0 == 0x5D8912FF) {
            var_v0 = 1;
            *(s32 *)((s8 *)arg0 + 0x44) = var_v0;
        } else if (var_a0 == 0x5D891456) {
            var_v0 = 2;
            *(s32 *)((s8 *)arg0 + 0x44) = var_v0;
        }
    }
    *(s32 *)*(void **)((s8 *)arg0 + 0xC8) = arg4;
    tmp20 = *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0xC8) + 0x20);
    slotHeapBlock = 0;
    *(s32 *)((s8 *)arg0 + 0xC4) = tmp20;
    func_800474F0(arg0);
    setObjectPlacement(arg0, 0.0f, 0.0f, 0.0f);
    func_80046F80(arg0, D_80079AC0, D_80095AF6, D_80095AFA, (s32)D_80095AFE);
    resolveEntryAssets(arg0);
    func_80049A0C(*(void **)((s8 *)arg0 + 0xC8));
    return temp_s0;
}

