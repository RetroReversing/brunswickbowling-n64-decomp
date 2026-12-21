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

s32 func_8001ED08();
s32 buildBowlerStats();
void *getPakEntry();
s32 initMenuRecord();
s32 func_80023634();
extern s32 D_80075668;
extern s32 D_8007568C;
extern s32 D_80083060;
extern s32 D_80083280;
extern s32 sentinelNode;
extern s32 D_800837A0;
extern s32 saveStream;
extern s32 D_8008CEB0;
extern s32 blankEntry;
extern s32 assignControllerText;
extern s32 selectMenuEntries;
extern s32 selectMenuText;
extern s32 D_800992E0;
extern s32 func_8001318C;
extern s32 startDeleteBowler;

typedef struct { int value; } __repair_field_0;
void func_8001F10C(void *arg0) {
    void *arg0_2 = arg0;
    char *var_a0;
    char *var_s0;
    s32 *var_s3;
    s32 *var_s5;
    s32 *var_s6;
    char *var_v1;
    s32 var_a0_2;
    s32 var_s1;
s32 __repair_phase_var_s1;
    
    
    void *temp_v0;

    initMenuRecord();
    var_s1 = 0;
    var_v1 = &selectMenuEntries;
    var_a0 = &selectMenuText;
    (*(s32 *)((s8 *)arg0 + 0x50)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x54)) = -1;
    loop_goto_1:
    {
        (*(s32 **)((s8 *)var_v1 + 0xC)) = var_a0;
        do { (((__repair_field_0 *)var_v1)->value) = 5;
        (*(s32 *)((s8 *)var_v1 + 4)) = 1;
        (*(s32 **)((s8 *)var_v1 + 8)) = &D_8008CEB0;
        var_v1 += 0x10;
        var_s1 += 1;
        var_a0 += 0x20; } while (0);
    }
    if (var_s1 < 9)
    {
        goto loop_goto_1;
    }
    (*(s32 **)((s8 *)selectMenuEntries + 8)) = &blankEntry;
    (*(s32 **)((s8 *)selectMenuEntries + 0x18)) = &assignControllerText;
    (((__repair_field_0 *)selectMenuEntries)->value) = 0;
    (*(s32 *)((s8 *)selectMenuEntries + 0x10)) = 0;
    buildBowlerStats(arg0,  &selectMenuEntries);
    if (arg0 == &D_800837A0) {
        var_s3 = &func_8001318C;
        var_s6 = &D_80075668;
        var_s5 = &D_80083060;
        do { __repair_phase_var_s1 = 0; } while (0);
        var_s1 = 0;
    } else {
        var_s6 = &D_8007568C;
        var_s3 = &startDeleteBowler;
        var_s5 = &sentinelNode;
        do { __repair_phase_var_s1 = 0; } while (0);
        var_s1 = 0;
    }
    var_s0 = &D_800992E0;
loop_6:
    if (var_s1 < 0xF) {
        temp_v0 = getPakEntry(&saveStream, var_s1);
        if ((*(u8 *)((s8 *)temp_v0 + 0)) != 0) { var_a0_2 = 0; } else { var_a0_2 = (*(u8 *)((s8 *)temp_v0 + 1)) == 0; }
        do { if (0 == var_a0_2) {
            (((__repair_field_0 *)var_s0)->value) = (void *) (temp_v0 + 2);
            if (arg0_2 == &D_800837A0) {
                (*(s32 **)((s8 *)var_s0 + 4)) = &D_80083060;
            } else {
                (*(s32 **)((s8 *)var_s0 + 4)) = &D_80083280;
            }
            (*(s32 **)((s8 *)var_s0 + 8)) = var_s3;
            (*(s32 *)((s8 *)var_s0 + 0xC)) = 0x14;
            var_s0 += 0x10;
            __repair_phase_var_s1 += 1;
            var_s1 += 1;
        } else {
            var_s1 += 1;
        } } while (0);
        goto loop_6;
    }
    func_80023634(arg0, var_s6, &D_800992E0, __repair_phase_var_s1, var_s5, 0);
    func_8001ED08(arg0);
}
