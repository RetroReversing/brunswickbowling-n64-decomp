#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

s32 refreshBowlerSelectLayouts();
s32 initMenuRecord();
s32 initListMenu();
s32 initFaceSprites();
s32 freeObjectSpriteGroup();
extern char D_80075304[];
extern char D_8007531C[];
extern char D_80075334[];

extern char D_800834E0[];
extern char D_80083534[];
extern char selectMenuList[];
extern s32 D_800835DC;
extern s32 D_800835E0;
extern s32 selectMenuListPtr;
extern s32 selectMenuOwner;
extern char scoreScreenObj[];

extern s32 gotoMapSpecial;
extern s32 addPlayerByConfigId;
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

typedef struct { s32 id; char pad[0x14]; } Cfg;
typedef struct { s32 m0; s32 m4; void *m8; s32 mC; } Ent;
extern Cfg playerConfigs[];
extern Ent bowlerMenuEntries[];

/* Sets up one of the three bowler select menus: fills the seven entries from the player configs, picks the callback for each entry by menu, and shows the menu. The Bio menu also gets the score screen sprites. */
void func_8001DBF4(void *menu) {
    s32 i;

    initMenuRecord(menu);
    D_800835DC = -2;
    (((Rec_func_8001DBF4_arg0 *) menu)->m50) = -1;
    D_800835E0 = -1;
    for (i = 0; i < 7; i++) {
        bowlerMenuEntries[i].m0 = playerConfigs[i].id;
        if (menu == selectMenuList) {
            bowlerMenuEntries[i].m4 = -1;
        } else {
            bowlerMenuEntries[i].m4 = selectMenuListPtr;
        }
        if (menu == D_800834E0) {
            bowlerMenuEntries[i].m8 = &gotoMapSpecial;
        } else if (menu == D_80083534) {
            bowlerMenuEntries[i].m8 = &addPlayerByConfigId;
        } else if (menu == selectMenuList) {
            bowlerMenuEntries[i].m8 = &setPendingVoiceValue;
        }
        bowlerMenuEntries[i].mC = 0x16;
    }
    if (menu == D_800834E0) {
        initListMenu(menu, D_80075304, bowlerMenuEntries, 7, selectMenuOwner, 0);
    } else if (menu == D_80083534) {
        initListMenu(menu, D_8007531C, bowlerMenuEntries, 7, selectMenuOwner, 0);
    } else if (menu == selectMenuList) {
        initListMenu(menu, D_80075334, bowlerMenuEntries, 7, selectMenuOwner, 0);
        freeObjectSpriteGroup(scoreScreenObj);
        initFaceSprites(scoreScreenObj);
    }
    refreshBowlerSelectLayouts(menu);
}
