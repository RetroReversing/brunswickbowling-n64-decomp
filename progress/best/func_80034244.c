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

s32 listInsertAfter();
s32 initPlayerRoster();
s32 freeVoiceRecord();
s32 initWarningObjects();
s32 freeObjectSpriteGroup();
s32 initMenuSprites();
s32 setupScene();
s32 func_80048718();
s32 presentGfxFrame();
s32 setFillColor();
extern s32 D_80082F78;
extern s32 scoreScreenObj;
extern s32 D_80083B90;
extern s32 matchModeState;
extern s32 D_8008C8F4;
extern s32 D_8008CBAC;
extern s32 hudRec;
extern s32 D_800927B0;
extern s32 D_80095CF0;
extern s32 D_8009CE10;

void func_80034244(void *arg0) {
    s32 *sp18;
    s32 *sp20;
s32 *__repair_phase_sp20;
    s32 *sp28;
    s32 *sp30;
    s32 *sp38;
    s32 *sp40;
    s32 *temp_s0;
    s32 *var_v0;
    s32 var_a0;

    { long long phantom_wide = var_a0; }
    func_80048718();
    freeVoiceRecord(&D_8008C8F4);
    freeObjectSpriteGroup(&scoreScreenObj);
    presentGfxFrame();
    setupScene(5, 2, 0x5000, 0x10);
    setFillColor(&D_8009CE10, 0, 0, 0, 1);
    D_80095CF0 = 0;
    (*(u16 *)((s8 *)&D_8009CE10 + 0x70)) = (u16) ((*(u16 *)((s8 *)&D_8009CE10 + 0x70)) & 0xBFFF);
    initMenuSprites(&hudRec);
    initWarningObjects(&scoreScreenObj);
    initPlayerRoster(&matchModeState);
    temp_s0 = arg0 + 8;
    __repair_phase_sp20 = &matchModeState;
    sp38 = &matchModeState;
    sp30 = &matchModeState;
    
    listInsertAfter(&matchModeState, &(temp_s0));
    sp28 = sp30;
    sp18 = __repair_phase_sp20;
    var_a0 = 1;
    var_v0 = (*(s32 **)((s8 *)arg0 + 8));
for (;;)
{
    sp18 = var_v0;
    sp20 = temp_s0;
    temp_s0 = sp20;
    if (sp18 != temp_s0) {
        if (sp18 != &D_80082F78) {
            var_v0 = *sp18;
            sp20 = sp18;
            continue;
        }
    } else {
        var_a0 = 0;
    }
break;
}
    if (var_a0 != 0) {
do {
        (*(void ***)((s8 *)(*(void **)((s8 *)D_80082F78 + 0)) + 4)) = (void **) (*(void ***)((s8 *)D_80082F78 + 4));
        *(*(void ***)((s8 *)D_80082F78 + 4)) = (*(void **)((s8 *)D_80082F78 + 0));
} while (0);
}
    D_8008CBAC = 0;
    D_800927B0 = 0;
    D_80083B90 = 0;
}
