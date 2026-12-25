#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Words;
typedef union { Words words; long long force; } Gfx;
typedef struct { f32 m[4][4]; } MtxF;
typedef struct { s32 m[4][4]; } Mtx;

typedef struct Camera {
    s32 pad0;
    struct Camera *next;
    s32 pad8[2];
    f32 pos[3];
    f32 rotZ;
    f32 rotX;
    f32 rotY;
    u32 external;
    u8 pad2C[0x70 - 0x2C];
    u16 flags;
    u16 id;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    u8 pad7C[0x80 - 0x7C];
    u8 viewport[0x10];
    u8 pad90[0x9C - 0x90];
    u32 fillColor;
    Mtx projection[2];
    Mtx view[2];
    u16 perspNorm[4];
} Camera;

extern Camera *spritePool;
extern Camera *currentCamera;
extern s32 currentCameraId;
extern s32 D_8009CC48;
extern s32 perspBufferIndex;
extern s32 systemInitFlag;
extern Gfx *gfxDlCursor;
extern MtxF D_80096F70;
extern Mtx D_80095E60;
extern u8 boundsRecord[];
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;

extern void startFrameGfxList(void);
extern void endGfxDisplayList(void);
extern void rotateVectorPairAngle(MtxF *, f32);
extern void rotateVectorPair(MtxF *, f32);
extern void rotateFramePlane(MtxF *, f32);
extern void mtxMulVec3(MtxF *, f32 *, f32 *);
extern void guMtxF2L(MtxF *, Mtx *);
extern void func_80071430(void *, s32);
extern void osWritebackDCache(void *, s32);

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (u32)(s); }
#define gSPViewport(pkt, v) gDma1p(pkt, 3, v, 0x10, 0x80)
#define gSPMatrix(pkt, m, p) gDma1p(pkt, 1, m, 0x40, p)
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (u32)(p0); }
#define gSPClearGeometryMode(pkt, word) gImmp1(pkt, 0xB6, word)
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xBB, 24, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 0, 8)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#define gMoveWd(pkt, index, offset, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xBC, 24, 8) | _SHIFTL((offset), 8, 16) | _SHIFTL((index), 0, 8)); _g->words.w1 = (u32)(data); }
#define gSPPerspNormalize(pkt, s) gMoveWd(pkt, 0x0E, 0, (s))
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(sft, 8, 8) | _SHIFTL(len, 0, 8)); _g->words.w1 = (u32)(data); }
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xB9, 3, 29, (c0) | (c1))
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xBA, 20, 2, type)
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (u32)(d); }
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xED, 24, 8) | _SHIFTL((int)((float)(ulx) * 4.0F), 12, 12) | _SHIFTL((int)((float)(uly) * 4.0F), 0, 12); \
  _g->words.w1 = _SHIFTL(mode, 24, 2) | _SHIFTL((int)((float)(lrx) * 4.0F), 12, 12) | _SHIFTL((int)((float)(lry) * 4.0F), 0, 12); }
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); \
  _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xE7, 24, 8); _g->words.w1 = 0; }

/* Appends draw commands for every active camera in the sprite pool's camera list: viewport, optional fill, projection and view matrices. */
void func_8004E440(void) {
    Camera *cam = spritePool;
    Gfx *dl;
    MtxF viewMtx;
    f32 pos[3];

    startFrameGfxList();
    for (cam = cam->next; cam != NULL; cam = cam->next) {
        systemInitFlag++;
        if (!(cam->flags & 0x8000)) {
            dl = gfxDlCursor;
            currentCamera = cam;
            currentCameraId = cam->id;
            if (cam->external == 0) {
                viewMtx = D_80096F70;
                rotateVectorPairAngle(&viewMtx, cam->rotX);
                rotateVectorPair(&viewMtx, cam->rotY);
                rotateFramePlane(&viewMtx, cam->rotZ);
                pos[0] = cam->pos[0];
                pos[1] = cam->pos[1];
                pos[2] = cam->pos[2];
                mtxMulVec3(&viewMtx, viewMtx.m[3], pos);
                guMtxF2L(&viewMtx, &cam->view[D_8009CC48]);
            }
            gSPViewport(dl++, cam->viewport);
            gSPClearGeometryMode(dl++, 0x1F3205);
            gSPTexture(dl++, 0, 0, 0, 0, 0);
            if (!(cam->flags & 0x1000)) {
                gSPPerspNormalize(dl++, cam->perspNorm[perspBufferIndex]);
            }
            if (cam->flags & 0x4000) {
                gDPSetRenderMode(dl++, 0x0F0A4000, 0);
                gDPSetCycleType(dl++, 3 << 20);
                gDPSetFillColor(dl++, cam->fillColor);
                gDPSetScissor(dl++, 0, 0, 0, defaultViewWidth, defaultViewHeight);
                gDPFillRectangle(dl++, cam->x, cam->y, cam->x + cam->w - 1, cam->y + cam->h - 1);
                gDPPipeSync(dl++);
            }
            gSPMatrix(dl++, &cam->projection[perspBufferIndex], 3);
            gSPMatrix(dl++, &cam->view[D_8009CC48], 1);
            gSPMatrix(dl++, &D_80095E60, 2);
            gfxDlCursor = dl;
            func_80071430(boundsRecord, 0);
            osWritebackDCache(&cam, sizeof(Camera));
        }
    }
    endGfxDisplayList();
}
