/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_80095EA0[];
extern char D_80095F08[];
extern char D_80095F40[];
extern void *gfxDlCursor;

typedef s16 Entry[4];

void func_8004EC84(void *arg0) {
    s32 temp_s3;
    s32 temp_a3;
    s32 temp_t0;
    s32 cmd_fd;
    s32 cmd_f548;
    s32 cmd_0707e0fc;
    s32 cmd_f540;
    s32 cmd_fc0fc;
    s32 var_t9;
    s32 temp_t1 ;
    void *temp_a1;
    void *temp_a1_2;
    void *var_a2;
    void *var_a2_2;
    Entry *entry_first;
    Entry *entry_second;
    void *var_t8;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;
    void *cmd9;
    void *cmd10;
    void *cmd11;
    void *cmd12;
    void *cmd13;
    void *cmd14;
    void *cmd15;

    cmd_fd = 0xFD48001F;
    cmd_f548 = 0xF5480800;
    cmd_0707e0fc = 0x0707E0FC;
    cmd_f540 = 0xF5400800;
    cmd_fc0fc = 0xFC0FC;
    var_t9 = 0;
    temp_s3 = (*(s16 *)((s8 *)arg0 + 0x16));
    var_t8 = gfxDlCursor;
    cmd0 = var_t8; var_t8 += 8;
    cmd1 = var_t8; var_t8 += 8;
    cmd2 = var_t8; var_t8 += 8;
    cmd3 = var_t8; var_t8 += 8;
    cmd4 = var_t8; var_t8 += 8;
    cmd5 = var_t8; var_t8 += 8;
    cmd6 = var_t8; var_t8 += 8;
    cmd7 = var_t8; var_t8 += 8;
    (*(s32 *)((s8 *)cmd0 + 0)) = 0x06000000;
    (*(s32 **)((s8 *)cmd0 + 4)) = D_80095EA0;
    (*(s32 **)((s8 *)cmd1 + 4)) = D_80095F40;
    (*(s32 *)((s8 *)cmd1 + 0)) = cmd_fd;
    (*(s32 *)((s8 *)cmd2 + 4)) = 0x07000000;
    (*(s32 *)((s8 *)cmd2 + 0)) = cmd_f548;
    (*(s32 *)((s8 *)cmd3 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)cmd3 + 4)) = 0;
    (*(s32 *)((s8 *)cmd4 + 0)) = 0xF4000000;
    (*(s32 *)((s8 *)cmd4 + 4)) = cmd_0707e0fc;
    (*(s32 *)((s8 *)cmd5 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)cmd5 + 4)) = 0;
    (*(s32 *)((s8 *)cmd6 + 0)) = cmd_f540;
    (*(s32 *)((s8 *)cmd6 + 4)) = 0;
    (*(s32 *)((s8 *)cmd7 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)cmd7 + 4)) = cmd_fc0fc;
    do { do { do { entry_first = (Entry *)(*(s16 **)((s8 *)arg0 + 0x1C)); } while (0);

    var_a2 = var_t8 - 4;
    do { do { do { if (temp_s3 > 0) {
        do {
            temp_t1 = (u16)(*entry_first)[3];
            var_t9 += 1;
            if ((s32) temp_t1 < 0x40) {
                var_a2 += 8;
                var_t8 += 0x18;
                temp_a3 = (*entry_first)[0] + (*(s16 *)((s8 *)arg0 + 0xC));
                temp_t0 = (*entry_first)[1] + (*(s16 *)((s8 *)arg0 + 0xE));
                temp_a1 = (*(void **)((s8 *)arg0 + 0x28));
                (*(s32 *)((s8 *)var_a2 + 0)) = (s32) ((((temp_a3 * 4) & 0xFFF) << 0xC) | ((temp_t0 * 4) & 0xFFF));
                (*(s32 *)((s8 *)var_a2 + (-4))) = (s32) (0xE4000000 | ((((temp_a3 + (*(u16 *)((s8 *)temp_a1 + 8))) - 1) * 4) & 0xFFF) << 0xC | (((temp_t0 + (*(u16 *)((s8 *)temp_a1 + 0xA))) - 1) * 4) & 0xFFF);
                var_a2 += 8;
                (*(s32 *)((s8 *)var_a2 + (-4))) = 0xB4000000;
                (*(s32 *)((s8 *)var_a2 + 0)) = (s32) (((temp_t1 & 7) << 0x18) | ((temp_t1 << 5) & 0xFF00));
                var_a2 += 8;
                (*(s32 *)((s8 *)var_a2 + (-4))) = 0xB3000000;
                (*(s32 *)((s8 *)var_a2 + 0)) = 0x10000400;
            }
            entry_first++;
        } while (var_t9 < temp_s3);
    } } while (0); } while (0); } while (0);
    cmd8 = var_t8; var_t8 += 8;
    cmd9 = var_t8; var_t8 += 8;
    cmd10 = var_t8; var_t8 += 8;
    cmd11 = var_t8; } while (0); } while (0); var_t8 += 8;
    cmd12 = var_t8; var_t8 += 8;
    cmd13 = var_t8; var_t8 += 8;
    cmd14 = var_t8; var_t8 += 8;
    cmd15 = var_t8; var_t8 += 8;
    (*(s32 *)((s8 *)cmd8 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)cmd8 + 4)) = 0;
    (*(s32 **)((s8 *)cmd9 + 4)) = D_80095F40;
    (*(s32 *)((s8 *)cmd9 + 0)) = 0xFD48001F;
    (*(s32 *)((s8 *)cmd10 + 4)) = 0x07000000;
    (*(s32 *)((s8 *)cmd10 + 0)) = 0xF5480800;
    (*(s32 *)((s8 *)cmd11 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)cmd11 + 4)) = 0;
    (*(s32 *)((s8 *)cmd12 + 0)) = 0xF4000100;
    (*(s32 *)((s8 *)cmd12 + 4)) = 0x0707E1FC;
    (*(s32 *)((s8 *)cmd13 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)cmd13 + 4)) = 0;
    (*(s32 *)((s8 *)cmd14 + 0)) = 0xF5400800;
    (*(s32 *)((s8 *)cmd14 + 4)) = 0;
    (*(s32 *)((s8 *)cmd15 + 0)) = 0xF2000100;
    (*(s32 *)((s8 *)cmd15 + 4)) = 0xFC1FC;
    entry_second = (Entry *)(*(s16 **)((s8 *)arg0 + 0x1C));
    var_t9 = 0;
    if (temp_s3 > 0) {
                var_a2_2 = var_t8 - 4;
        do {
            temp_t1 = (u16)(*entry_second)[3];
            var_t9 += 1;
            if ((s32) temp_t1 >= 0x40) {
                temp_t1 -= 0x40;
                var_a2_2 += 8;
                var_t8 += 0x18;
                temp_a3 = (*entry_second)[0] + (*(s16 *)((s8 *)arg0 + 0xC));
                temp_t0 = (*entry_second)[1] + (*(s16 *)((s8 *)arg0 + 0xE));
                temp_a1_2 = (*(void **)((s8 *)arg0 + 0x28));
                (*(s32 *)((s8 *)var_a2_2 + 0)) = (s32) ((((temp_a3 * 4) & 0xFFF) << 0xC) | ((temp_t0 * 4) & 0xFFF));
                (*(s32 *)((s8 *)var_a2_2 + (-4))) = (s32) ((((((temp_a3 + (*(u16 *)((s8 *)temp_a1_2 + 8))) - 1) * 4) & 0xFFF) << 0xC) | (((((temp_t0 + (*(u16 *)((s8 *)temp_a1_2 + 0xA))) - 1) * 4) & 0xFFF) | 0xE4000000));
                var_a2_2 += 8;
                (*(s32 *)((s8 *)var_a2_2 + (-4))) = 0xB4000000;
                (*(s32 *)((s8 *)var_a2_2 + 0)) = (s32) (((temp_t1 & 7) << 0x18) | ((temp_t1 << 5) & 0xFF00));
                var_a2_2 += 8;
                (*(s32 *)((s8 *)var_a2_2 + (-4))) = 0xB3000000;
                (*(s32 *)((s8 *)var_a2_2 + 0)) = 0x10000400;
            }
            entry_second++;
        } while (var_t9 < temp_s3);
    }
    (*(s32 *)((s8 *)var_t8 + 0)) = 0x06000000;
    (*(s32 **)((s8 *)var_t8 + 4)) = D_80095F08;
    gfxDlCursor = var_t8 + 8;
}


