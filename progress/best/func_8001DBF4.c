/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 func_8001DAD8();
s32 initMenuRecord();
s32 func_80023634();
s32 initFaceSprites();
s32 freeObjectSpriteGroup();
extern char D_80075304[];
extern char D_8007531C[];
extern char D_80075334[];
extern s32 playerConfigs;
extern char D_800834E0[];
extern char D_80083534[];
extern char selectMenuList[];
extern s32 D_800835DC;
extern s32 D_800835E0;
extern s32 selectMenuListPtr;
extern s32 selectMenuOwner;
extern char scoreScreenObj[];
extern char D_800991C0[];
extern s32 GotoMapSpecial;
extern s32 GotoMapByID;
extern s32 setPendingVoiceValue;

typedef struct {
    char pad0[0x50];
    s32 m50;
} Rec_func_8001DBF4_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    void *m8;
    s32 mC;
} Rec_func_8001DBF4_var_a0;

void func_8001DBF4(void *arg0) {
    s32 *var_a0;
    s32 *var_a1_2;
    char *var_a1;
    s32 var_a2;

    s32 *old;
    initMenuRecord();
    var_a2 = 0;
    var_a0 = D_800991C0;
    D_800835DC = -2;
    (((Rec_func_8001DBF4_arg0 *) arg0)->m50) = -1;
    D_800835E0 = -1;
    do {
        (((Rec_func_8001DBF4_var_a0 *) var_a0)->m0) = (s32) *(s32 *)((char *) (&playerConfigs) + var_a2 * 0x18);
        if (arg0 == selectMenuList) {
            (((Rec_func_8001DBF4_var_a0 *) var_a0)->m4) = -1;
        } else {
            (((Rec_func_8001DBF4_var_a0 *) var_a0)->m4) = (s32) selectMenuListPtr;
        }
        if (arg0 == D_800834E0) {
            (((Rec_func_8001DBF4_var_a0 *) var_a0)->m8) = &GotoMapSpecial;
        } else if (arg0 == D_80083534) {
            (((Rec_func_8001DBF4_var_a0 *) var_a0)->m8) = &GotoMapByID;
        } else if (arg0 == selectMenuList) {
            (((Rec_func_8001DBF4_var_a0 *) var_a0)->m8) = &setPendingVoiceValue;
        }
        do { old = var_a0; } while (0);
        (((Rec_func_8001DBF4_var_a0 *) var_a0)->mC) = 0x16;
        var_a0 = (void *) ((0x10) + (s32) old);
        var_a2 += 1;
    } while (var_a2 < 7);
    if (arg0 == D_800834E0) {
        var_a1_2 = D_80075304;
        func_80023634(arg0, var_a1_2, D_800991C0, 7, selectMenuOwner, 0);
    } else {
        if (arg0 == D_80083534) {
            var_a1_2 = D_8007531C;
            func_80023634(arg0, var_a1_2, D_800991C0, 7, selectMenuOwner, 0);
        } else if (arg0 == selectMenuList) {
            func_80023634(arg0, D_80075334, D_800991C0, 7, selectMenuOwner, 0);
            freeObjectSpriteGroup(scoreScreenObj);
            initFaceSprites(scoreScreenObj);
        }
    }
    func_8001DAD8(arg0);
}
