#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 initSprite();
s32 setSpriteScaleFromSize();
s32 setSpriteMode();
s32 *getScoreRecordBuffer();
s32 freeScoreRecordBuffer();
s32 copyMemory();
s32 strncmp();
extern char D_8007819C[];
extern char D_80078428[];
extern char D_80078430[];
extern char D_80078438[];
extern s32 oilPatternIndex;
extern char D_8008C3D0[];
extern char D_8008C410[];
extern char D_8008DC50[];
extern char D_8008DC80[];
extern char D_80092484[];
extern struct S800926E8 { char pad[0xC8]; struct Inner *p; } animFileBuf;

struct Inner { char pad[0x10]; u32 count; char pad2[0x1C]; s32 recs; };

/* Points the two lane sprites at the table entry for index, then tags each matching score record with the letter for index and copies its name. */
void func_8003AEBC(s32 index) {
    char *base1;
    s32 *temp_s1_2;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s2;
    void *temp_s1;
    void *temp_s1_3;

    if (oilPatternIndex == 0xE) {
        { u8 *bp = D_8008DC50; temp_s1 = bp + index * 8; }
        initSprite(D_8008C410, (*(s32 *)((s8 *)temp_s1 + 4)), D_8007819C, D_8008DC80);
        initSprite(D_8008C3D0, ((*(s32 *)((s8 *)temp_s1 + 4))), D_8007819C, D_8008DC80);
    } else {
        { u8 *bp = D_8008DC50; temp_s1_2 = bp + index * 8; }
        initSprite(D_8008C410, *temp_s1_2, D_8007819C, D_8008DC80);
        initSprite(D_8008C3D0, (*temp_s1_2), D_8007819C, D_8008DC80);
    }
    setSpriteMode(D_8008C410, 1);
    setSpriteScaleFromSize(D_8008C3D0, 0x14, 0xA);
    setSpriteMode(D_8008C3D0, 1);
    var_s2 = 0;
    base1 = D_80092484;
    do {
        temp_s0 = var_s2 << 5;
        temp_s1_3 = (*(s32 *)((s8 *)(*(void **)(base1 + 0xC8)) + 0x30)) + temp_s0;
        freeScoreRecordBuffer(temp_s1_3, D_80078428);
        (*(s8 *)((s8 *)temp_s1_3 + 4)) = (s8) (index + 0x61);
        copyMemory((*(s32 *)((s8 *)(*(void **)(base1 + 0xC8)) + 0x30)) + temp_s0 + 0x10, *getScoreRecordBuffer(temp_s1_3, D_80078428), 0x10);
        var_s2 += 1;
    } while (var_s2 < 2);
    for (var_s2 = 0; var_s2 < animFileBuf.p->count; var_s2++) {
        temp_s1_3 = animFileBuf.p->recs + (var_s2 << 5);
        var_s0 = 0;
        if (strncmp(D_80078430, temp_s1_3, 4) == 0 || strncmp(D_80078438, temp_s1_3, 4) == 0) {
            var_s0 = 1;
        }
        if (var_s0 != 0) {
            freeScoreRecordBuffer(temp_s1_3, D_80078428);
            *(s8 *)((s8 *)temp_s1_3 + 4) = index + 0x61;
            copyMemory(animFileBuf.p->recs + (var_s2 << 5) + 0x10, *getScoreRecordBuffer(temp_s1_3, D_80078428), 0x10);
        }
    }
}
