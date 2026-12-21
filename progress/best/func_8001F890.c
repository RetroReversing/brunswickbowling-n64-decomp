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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8001F59C();
void *getSlotRecord();
s32 getSlotAddress();
s32 initMenuRecord();
s32 func_80023634();
extern char D_8001F340[];
extern char D_80075780[];
extern char D_80075794[];
extern char D_800757AC[];
extern char D_80083280[];
extern char D_800833B0[];
extern char sentinelNode[];
extern char messageObjA[];
extern char messageObjB[];
extern char messageObjC[];
extern char saveStream[];
extern char pointsConfigTable[];
extern char D_800993E0[];
extern s32 confirmDeleteSlot;
extern s32 openDeleteGameConfirm;

void func_8001F890(void *arg0) {
    void *arg0_2 = arg0;
    s32 *var_fp;
    char *var_s0;
    s32 *var_s6;
    s32 *var_s5;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;
    char *__base_D_8008B130;

    { __base_D_8008B130 = pointsConfigTable; }

    initMenuRecord();
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_8001F59C(arg0);
    if (arg0 == messageObjA) {
        var_s5 = D_8001F340;
        var_fp = D_80075780;
        var_s6 = D_800833B0;
        goto block_6;
    }
    if (arg0 == messageObjB) {
        var_fp = D_80075794;
        var_s5 = &confirmDeleteSlot;
        var_s6 = sentinelNode;
        goto block_6;
    }
    if (arg0 == messageObjC) {
        var_fp = D_800757AC;
        var_s5 = &openDeleteGameConfirm;
        var_s6 = NULL;
block_6:
    }
    var_s3 = 0;
    var_s1 = 0;
    var_s0 = D_800993E0;
loop_8:
    if (var_s1 < 6) {
        temp_v0 = getSlotRecord(saveStream, var_s1);
        do { var_v1 = 0; } while (0);
        if (M2C_FIELD(temp_v0, u8 *, 0) == 0) {
            var_v1 = M2C_FIELD(temp_v0, u8 *, 1) == 0;
        }
        do { if (0 != var_v1) {
            var_s1 += 1;
        } else {
            if (M2C_FIELD(temp_v0, u8 *, 2) != 0) {
                var_v0 = getSlotAddress(saveStream, var_s1, 0) + 2;
            } else {
                var_s3 = *(s32 *)((M2C_FIELD(temp_v0, u8 *, 3) * 0x1C) + __base_D_8008B130);
            }
            M2C_FIELD(var_s0, s32 *, 0) = var_s3;
            if (arg0_2 != messageObjA) {
                M2C_FIELD(var_s0, s32 **, 4) = D_80083280;
            } else {
                M2C_FIELD(var_s0, s32 **, 4) = NULL;
            }
            M2C_FIELD(var_s0, s32 **, 8) = var_s5;
            M2C_FIELD(var_s0, s32 *, 0xC) = 0x14;
            var_s0 += 0x10;
            var_s3 += 1;
            var_s1 += 1;
        } } while (0);
        do { goto loop_8; } while (0);
    }
    func_80023634(arg0, var_fp, D_800993E0, var_s3, var_s6, 0);
}
