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
extern char D_800926E8[];

void func_8003AEBC(s32 arg0) {
    char *base1;
    char *__base_D_800926E8;
    s32 *temp_s1_2;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s2;
    void *temp_s1;
    void *temp_s1_3;

    if (oilPatternIndex == 0xE) {
        { u8 *bp = D_8008DC50; temp_s1 = bp + arg0 * 8; }
        initSprite(D_8008C410, (*(s32 *)((s8 *)temp_s1 + 4)), D_8007819C, D_8008DC80);
        initSprite(D_8008C3D0, ((*(s32 *)((s8 *)temp_s1 + 4))), D_8007819C, D_8008DC80);
    } else {
        { u8 *bp = D_8008DC50; temp_s1_2 = bp + arg0 * 8; }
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
        (*(s8 *)((s8 *)temp_s1_3 + 4)) = (s8) (arg0 + 0x61);
        copyMemory((*(s32 *)((s8 *)(*(void **)(base1 + 0xC8)) + 0x30)) + temp_s0 + 0x10, *getScoreRecordBuffer(temp_s1_3, D_80078428), 0x10);
        var_s2 += 1;
    } while (var_s2 < 2);
    var_s2 = 0;
    __base_D_800926E8 = D_800926E8;
    if ((*(u32 *)((s8 *)(*(void **)((s8 *)__base_D_800926E8 + 0xC8)) + 0x10)) != 0) {
        do {
            var_s0 = 0;
            temp_s1_3 = (*(s32 *)((s8 *)(*(void **)((s8 *)__base_D_800926E8 + 0xC8)) + 0x30)) + ((s32) (var_s2 << 5));
            if (strncmp(D_80078430, temp_s1_3, 4) == 0) {
                var_s0 = 1;
            } else if (strncmp(D_80078438, temp_s1_3, 4) == 0) {
                var_s0 = 1;
            }
            do { do { if (var_s0 != 0) {
                freeScoreRecordBuffer(temp_s1_3, D_80078428);
                (*(s8 *)((s8 *)temp_s1_3 + 4)) = (s8) (arg0 + 0x61);
                copyMemory((*(s32 *)((s8 *)(*(void **)((s8 *)__base_D_800926E8 + 0xC8)) + 0x30)) + ((s32) (var_s2 << 5)) + 0x10, *getScoreRecordBuffer(temp_s1_3, D_80078428), 0x10);
            } } while (0); } while (0);
            var_s2 += 1;
        } while (var_s2 < (u32) (*(u32 *)((s8 *)(*(void **)((s8 *)__base_D_800926E8 + 0xC8)) + 0x10)));
    }
}
