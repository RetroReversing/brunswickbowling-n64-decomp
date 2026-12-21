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

M2C_UNK func_80016604(M2C_UNK *);                   /* extern */
M2C_UNK func_80045050(M2C_UNK *, s32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_800827A4;
extern M2C_UNK D_8008ED80;

/* Draws a box centered on the 320x240 screen: top and bottom edge strips with the edge color around a body of the body color. */ void drawCenteredBox(s32 width, s32 height, s32 bodyColor, s32 edgeColor) {
    s32 top;
    s32 bottomEdgeY;
    s32 left;

    left = 0x140 - (width >> 1);
    top = 0x78 - (height >> 1);
    func_80045050(&D_8008ED80, left, top - 5, 0, width, 4, 0x70, 0x80, 0xA0, edgeColor, 0);
    func_80045050(&D_8008ED80, left, top - 1, 0, width, 1, 0, 0, 0xFF, edgeColor, 0);
    func_80045050(&D_8008ED80, left, top, 0, width, height, 0x20, 0x20, 0x40, bodyColor, 0);
    bottomEdgeY = top + height;
    func_80045050(&D_8008ED80, left, bottomEdgeY, 0, width, 1, 0, 0, 0xFF, edgeColor, 0);
    func_80045050(&D_8008ED80, left, bottomEdgeY + 1, 0, width, 4, 0x70, 0x80, 0xA0, edgeColor, 0);
    func_80016604(&D_800827A4);
}
