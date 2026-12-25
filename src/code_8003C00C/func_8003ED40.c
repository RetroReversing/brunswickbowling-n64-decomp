#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { s32 w[6]; } Blk6;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK loadObject(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32);
M2C_UNK cloneObject(M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK setObjectTilt(M2C_UNK *, f32);
M2C_UNK setObjectAngle(M2C_UNK *, f32);
M2C_UNK setObjectPosVec(M2C_UNK *, s32 *);
M2C_UNK setObjectPos(M2C_UNK *, f32, f32, f32);
s32 *getScoreRecordBuffer(M2C_UNK *, M2C_UNK *);
extern M2C_UNK D_80078FE0;
extern M2C_UNK D_80078FE8;
extern M2C_UNK D_80078FF0;
extern M2C_UNK D_80079008;
extern M2C_UNK D_80079010;
extern M2C_UNK D_80079018;
extern M2C_UNK D_80079020;
extern M2C_UNK D_80079028;
extern M2C_UNK D_80079030;
extern M2C_UNK D_80079038;
extern M2C_UNK D_80079040;
extern M2C_UNK D_80079048;
extern M2C_UNK D_80079050;
extern M2C_UNK D_80079058;
extern M2C_UNK D_80079064;
extern M2C_UNK D_80079070;
extern M2C_UNK D_80079078;
extern M2C_UNK D_80079080;
extern M2C_UNK D_80079088;
extern M2C_UNK D_80079094;
extern M2C_UNK D_8007909C;
extern M2C_UNK D_800790A8;
extern f32 D_800790B0;
extern f32 D_800790B4;
extern f32 D_800790B8;
extern f32 D_800790BC;
extern M2C_UNK D_8008F4B4;
extern M2C_UNK D_8008F580;
extern M2C_UNK D_8008F64C;
extern M2C_UNK D_8008F718;
extern M2C_UNK D_8008F7E4;
extern M2C_UNK D_8008F8B0;
extern M2C_UNK D_8008F97C;
extern M2C_UNK D_8008FA48;
extern M2C_UNK D_8008FB14;
extern M2C_UNK memcardObj;
extern M2C_UNK D_8008FCAC;
extern M2C_UNK soundSetupPanel;
extern M2C_UNK D_8008FE44;
extern M2C_UNK D_8008FF10;
extern M2C_UNK D_8008FFDC;
extern M2C_UNK D_800900A8;
extern M2C_UNK donotObj;
extern M2C_UNK D_80090240;
extern M2C_UNK D_8009030C;
extern M2C_UNK memcardIconObj;

/* Lazily sets up the bowling scene's object tree on first call: loads named models, then places and scales each one. */ void func_8003ED40(void *obj) {
    Blk6 sp;
    f32 tiltLarge;
    f32 flipAngle;
    f32 distance;
    f32 tiltSmall;
    s32 *assets;

    if (M2C_FIELD(obj, s32 **, 8) == NULL) {
        M2C_FIELD(obj, s32 **, 8) = (s32 *)1;
        assets = getScoreRecordBuffer(&D_80078FE0, &D_80078FE8);
        M2C_FIELD(obj, s32 **, 8) = assets;
        M2C_FIELD(obj, s32 *, 0x74) = (s32) *assets;
        M2C_FIELD(obj, s32 *, 0x7C) = (s32) M2C_FIELD(M2C_FIELD(obj, s32 **, 8), s32 *, 0xC);
        sp = *(Blk6 *)&D_80078FF0;
        loadObject(&D_8008F4B4, &D_80079008, 1, 0, 1);
        loadObject(&D_8008FCAC, &D_80079010, 1, 0, 1);
        loadObject(&D_8008F718, &D_80079018, 1, 0, 1);
        loadObject(&D_8008FE44, &D_80079020, 1, 0, 1);
        loadObject(&donotObj, &D_80079028, 1, 0, 1);
        setObjectPosVec(&donotObj, sp.w);
        tiltSmall = 0.30679616f;
        loadObject(&D_8008FFDC, &D_80079030, 1, 0, 1);
        setObjectTilt(&D_8008FFDC, tiltSmall);
        loadObject(&D_800900A8, &D_80079038, 1, 0, 1);
        loadObject(&soundSetupPanel, &D_80079040, 1, 0, 1);
        setObjectTilt(&soundSetupPanel, tiltSmall);
        tiltLarge = 0.6135923f;
        loadObject(&D_8008FF10, &D_80079048, 1, 0, 1);
        setObjectTilt(&D_8008FF10, tiltLarge);
        loadObject(&D_8008F580, &D_80079050, 1, 0, 1);
        setObjectTilt(&D_8008F580, tiltSmall);
        loadObject(&D_8008F64C, &D_80079058, 1, 0, 1);
        loadObject(&D_8008F97C, &D_80079064, 1, 0, 1);
        setObjectTilt(&D_8008F97C, tiltLarge);
        loadObject(&D_8008F8B0, &D_80079070, 1, 0, 1);
        loadObject(&D_8008F7E4, &D_80079078, 1, 0, 1);
        setObjectTilt(&D_8008F7E4, tiltLarge);
        loadObject(&D_8008FA48, &D_80079080, 1, 0, 1);
        setObjectTilt(&D_8008FA48, tiltLarge);
        loadObject(&D_8008FB14, &D_80079088, 1, 0, 1);
        loadObject(&D_80090240, &D_80079094, 1, 0, 1);
        setObjectTilt(&D_80090240, tiltSmall);
        loadObject(&memcardObj, &D_8007909C, 1, 0, 0);
        distance = 150.0f;
        setObjectPos(&memcardObj, 0.0f, 0.0f, distance);
        flipAngle = 3.1415927f;
        setObjectAngle(&memcardObj, flipAngle);
        cloneObject(&memcardIconObj, &memcardObj, 1);
        setObjectPos(&memcardIconObj, 19.0f, -20.0f, 108.0f);
        setObjectAngle(&memcardIconObj, flipAngle);
        loadObject(&D_8009030C, &D_800790A8, 1, 0, 1);
        setObjectPos(&D_8009030C, 0.0f, 0.0f, distance);
        setObjectTilt(&D_8009030C, tiltSmall);
    }
}

