#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 listInsertAfter();
s32 cancelMatchStart();
s32 func_800207E0();
s32 findSlotForKey();
s32 func_800218BC();
s32 initOptionMenu();
s32 menuAddItem();
s32 isPlayerIdFree();
s32 func_80035F18();
s32 initScoreScreenObj();
s32 initScoreScreenPanel();
s32 func_80040780();
s32 readControllerPakHeader();
extern s32 D_8001FFF0;
extern s32 D_800758B4;
extern s32 D_80075950;
extern s32 D_80075958;
extern s32 D_80082760;
extern s32 scoreScreenObj;
extern s32 D_80083B90;
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern s32 D_80089044;
extern s32 D_80089054;
extern s32 D_80089064;
extern s32 confirmMenu;
extern s32 matchModeState;
extern s32 D_8008BA98;
extern s32 D_8008E84C;
extern s32 pfsOpState;
extern s32 D_8008EBC0;
extern s32 func_80020080;
extern s32 updateSavedBowlers;
extern s32 func_800200EC;

void func_80020178(void *arg0_in) {
    s32 *__g_D_8008B3A4 = &matchModeState;
  void * arg0;
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    s32 sp38;
    s32 temp_a0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    u32 var_v1;

  arg0 = arg0_in;
    sp38 = D_8008BA98;
    { temp_a0 = arg0 + 0xC; }
    sp18 = temp_a0;
    sp30 = temp_a0;
    sp28 = temp_a0;
    listInsertAfter(temp_a0, &sp38);
    sp20 = sp28;
    (*(s32 *)((s8 *)arg0 + 0x548C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x5488)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x5490)) = 0;
    D_80083B90 = 1;
    { D_80083BA4 = readControllerPakHeader(&pfsOpState); }
    var_s0 = 0;
    if ((D_80083BA4 != 0) || (func_80040780(arg0_in, &pfsOpState, 0) == 0)) {
        var_s0 = 1;
    }
    if (var_s0 != 0) {
        D_80083BA0 = 1;
        if (func_80035F18(0) == 0) {
            D_8008E84C = 1;
            return;
        }
        goto block_7;
    }
block_7:
    if ((*(s32 *)((s8 *)(*__g_D_8008B3A4) + 0x18)) != 0) {
        var_a0 = 0;
        if ((*(s32 *)((s8 *)(*__g_D_8008B3A4) + 0x44)) == 9) {
            var_a0 = isPlayerIdFree(__g_D_8008B3A4) != 0;
        }
        var_s1 = 0;
        if (var_a0 != 0) {
            { if (((func_800207E0(arg0) != 0) || (findSlotForKey(arg0, (*__g_D_8008B3A4) + 0x14) >= 0)) && (D_8008EBC0 >= 0)) {
                var_s1 = 1;
            } }
            if (var_s1 != 0) {
                initOptionMenu((D_80082760 != 0) ? (s32 *) (&D_80089054) : (s32 *) (&D_80089044));
                menuAddItem(&confirmMenu, 0x20A, (&D_80075950), &D_8001FFF0);
                menuAddItem(&confirmMenu, 0x20B, &D_80075958, &func_80020080);
                return;
            }
            goto block_26;
        }
        var_v1 = 0;
        if (D_8008EBC0 >= 0) {
            do { do { do { var_v1 = (u32) ~findSlotForKey(arg0, (*__g_D_8008B3A4) + 0x14) >> 0x1F; } while (0); } while (0); } while (0);
        }
        if (var_v1 != 0) {
            initScoreScreenPanel(&scoreScreenObj, &D_800758B4);
            (*(s32 *)((s8 *)arg0 + 0x5490)) = 1;
            (*(s32 *)((s8 *)arg0 + 0x5498)) = func_800218BC(arg0);
            initScoreScreenObj(&scoreScreenObj);
        }
    } else {
        if (func_800207E0(arg0) != 0) {
            initOptionMenu(&confirmMenu, &D_80089064);
            menuAddItem(&confirmMenu, 0x20A, (&D_80075950), &updateSavedBowlers);
            menuAddItem(&confirmMenu, 0x20B, &D_80075958, &func_800200EC);
            return;
        }
block_26:
        cancelMatchStart(arg0);
    }
}
