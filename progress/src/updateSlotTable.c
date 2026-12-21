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

M2C_UNK func_80036DA4(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008BBD0;
extern M2C_UNK faceSprite;
extern M2C_UNK D_8008BC50;
extern M2C_UNK D_8008BC90;
extern M2C_UNK D_8008BCD0;
extern M2C_UNK D_8008BD10;
extern M2C_UNK D_8008BD50;
extern M2C_UNK D_8008BD90;
extern M2C_UNK D_8008BDD0;
extern M2C_UNK D_8008BE10;
extern M2C_UNK D_8008BE50;
extern M2C_UNK D_8008BE90;
extern M2C_UNK D_8008BED0;
extern M2C_UNK D_8008BF10;
extern M2C_UNK D_8008BF50;
extern M2C_UNK D_8008BF90;
extern M2C_UNK D_8008BFD0;
extern M2C_UNK D_8008C010;
extern M2C_UNK D_8008C050;
extern M2C_UNK D_8008C090;
extern M2C_UNK countTileBuf;
extern M2C_UNK D_8008C110;
extern M2C_UNK D_8008C150;
extern M2C_UNK D_8008C190;
extern M2C_UNK D_8008C1D0;
extern M2C_UNK D_8008C210;
extern M2C_UNK D_8008C250;
extern M2C_UNK controlSetSprite;
extern M2C_UNK D_8008C2D0;
extern M2C_UNK D_8008C310;
extern M2C_UNK D_8008C350;
extern M2C_UNK D_8008C390;
extern M2C_UNK D_8008C3D0;
extern M2C_UNK D_8008C410;
extern M2C_UNK D_8008C450;
extern M2C_UNK D_8008C490;
extern M2C_UNK D_8008C4D0;
extern M2C_UNK D_8008C510;
extern M2C_UNK D_8008C550;
extern M2C_UNK D_8008C590;

/* Calls func_80036DA4 once for each of the 42 entries of the slot table (D_8008BBD0 to D_8008C590, 0x40 bytes apart). */ void updateSlotTable(void) {
    func_80036DA4(&D_8008BBD0);
    func_80036DA4(&faceSprite);
    func_80036DA4(&D_8008BC50);
    func_80036DA4(&D_8008BC90);
    func_80036DA4(&D_8008BCD0);
    func_80036DA4(&D_8008BD10);
    func_80036DA4(&D_8008BD50);
    func_80036DA4(&D_8008BD90);
    func_80036DA4(&D_8008BDD0);
    func_80036DA4(&D_8008BE10);
    func_80036DA4(&D_8008BE50);
    func_80036DA4(&D_8008BE90);
    func_80036DA4(&D_8008BED0);
    func_80036DA4(&D_8008BF10);
    func_80036DA4(&D_8008BF50);
    func_80036DA4(&D_8008BF90);
    func_80036DA4(&D_8008BFD0);
    func_80036DA4(&D_8008C010);
    func_80036DA4(&D_8008C050);
    func_80036DA4(&D_8008C090);
    func_80036DA4(&countTileBuf);
    func_80036DA4(&D_8008C110);
    func_80036DA4(&D_8008C150);
    func_80036DA4(&D_8008C190);
    func_80036DA4(&D_8008C1D0);
    func_80036DA4(&D_8008C210);
    func_80036DA4(&D_8008C250);
    func_80036DA4(&controlSetSprite);
    func_80036DA4(&D_8008C2D0);
    func_80036DA4(&D_8008C310);
    func_80036DA4(&D_8008C350);
    func_80036DA4(&D_8008C390);
    func_80036DA4(&D_8008C3D0);
    func_80036DA4(&D_8008C410);
    func_80036DA4(&D_8008C450);
    func_80036DA4(&D_8008C490);
    func_80036DA4(&D_8008C4D0);
    func_80036DA4(&D_8008C510);
    func_80036DA4(&D_8008C550);
    func_80036DA4(&D_8008C590);
}
