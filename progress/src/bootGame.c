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

M2C_UNK func_8002AAC0(M2C_UNK);                     /* extern */
M2C_UNK func_800341B0(M2C_UNK *);                   /* extern */
M2C_UNK runMainLoop(M2C_UNK *);                   /* extern */
s32 func_800353F8(M2C_UNK);                         /* extern */
M2C_UNK func_80035F18(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80036924();                            /* extern */
M2C_UNK func_80036CA8();                            /* extern */
M2C_UNK func_8003F328(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK initMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK func_800466B0(M2C_UNK);                     /* extern */
M2C_UNK initControllers();                            /* extern */
extern s32 osTvType;
extern M2C_UNK D_80083AF0;
extern M2C_UNK D_8008BA90;
extern M2C_UNK hudRec;
extern s32 D_8009C090;
extern u16 prevButtons;

/* Boot sequence called from main: initializes hardware, controllers and menu state, shows the title screen, optionally runs the pak check, then enters the main loop and never returns. */ void bootGame(void) {
    M2C_UNK *menuState;
    s32 tvType;
    s32 pakOk;

    tvType = osTvType;
    func_800466B0(0);
    func_80036924();
    initControllers();
    if (tvType == 0) {
        func_80036CA8();
    }
    func_8002AAC0(-1);
    func_800341B0(&D_8008BA90);
    menuState = &D_80083AF0;
    M2C_FIELD(menuState, s32 *, 0x9C) = 0;
    M2C_FIELD(menuState, s32 *, 0xA0) = 0;
    initMenuSprites(&hudRec);
    func_8003F328(menuState, 0x10A, 0x3C, 0, 0, 0, 0);
    M2C_FIELD(menuState, s32 *, 0xA0) = 1;
    M2C_FIELD(menuState, s32 *, 0x9C) = 1;
    if (prevButtons & 0x1000) {
        pakOk = func_800353F8(0);
    } else {
        pakOk = 1;
    }
    if (pakOk != 0) {
        D_8009C090 = 1;
        func_80035F18(0, 1, 1);
        D_8009C090 = 0;
    }
    runMainLoop(&D_8008BA90);
loop_8:
    goto loop_8;
}
