#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
extern int D_8008B3DC;
typedef struct { s32 w[0x1C4 / 4]; } Rec1C4;
typedef struct { s32 w[0x5C / 4]; } Rec5C;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Rec1C4 a;
    Rec5C b;
} Obj;
s32 func_80013348();
s32 func_80013394();
s32 func_8002AB14(s32);
s32 func_80034244();
extern s32 D_8007DA40;
extern Rec1C4 D_8007DA48;
extern Rec5C D_8007F618;
extern char D_8008BA90[];
typedef struct { s32 unk0; s32 unk4; } Pair;
extern Pair D_8008B3D8;

void func_80011150(Obj *arg0, s32 arg1) {
    if (D_8007DA40 > 0) {
        arg0->unk10 = D_8007DA40;
        arg0->a = D_8007DA48;
        arg0->b = D_8007F618;
        D_8007DA40 = 0;
    } else {
        arg0->unk10 = -1;
    }
    arg0->unk14 = D_8008B3D8.unk4;
    D_8008B3D8.unk4 = func_8002AB14(0xF);
    arg0->unk4 = 1;
    arg0->unk0 = 0;
    arg0->unk8 = 0;
    func_80013348();
    func_80013394(0);
    func_80034244(D_8008BA90);
}

