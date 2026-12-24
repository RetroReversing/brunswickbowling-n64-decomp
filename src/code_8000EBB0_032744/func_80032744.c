#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 blinkFrameCount;
typedef struct { u8 pad0[0x2E]; u8 list[0x2C0]; } Blink;
extern Blink blinkListHead;

typedef struct {
    u8 pad0[8];
    f64 x;
    f64 y;
    u16 width;
    u16 height;
    s32 value;
} CameraPreset;
extern CameraPreset D_8007D940[];

typedef struct {
    f64 a;
    f64 b;
    f64 c;
    f64 d;
    s16 preset;
    u8 pad22[6];
    s32 animated;
    u8 pad2C[4];
} CameraView;

typedef struct {
    u8 pad0[0x1C];
    u8 list[0x2C0];
    u8 pad2DC[0x22];
    u16 frame;
    u8 pad300[0x38];
    CameraView views[2];
} Screen;

s32 func_8000EF88(f64, f64, f64, f64, f64, f64, f64, f64, s32, u16, s32, void *, s32);
void copyMemory(void *, void *, s32);

static __inline__ u8 *Blink_list(Blink *b) { return b->list; }
void func_80032744(Screen *arg0, s32 arg1, s32 arg2) {
    CameraView *view;
    s32 mode;

    view = arg1 ? &arg0->views[1] : &arg0->views[0];
    mode = 0;
    if (arg2 != 0) {
        mode = 2;
        if (view->animated != 0) {
            mode = 1;
        }
    }
    if (arg1 != 0) {
        copyMemory(Blink_list(&blinkListHead), arg0->list, 0x2C0);
    }
    func_8000EF88(view->a, 0.0, view->b, view->c, view->d, 0.0,
                  D_8007D940[view->preset].x, D_8007D940[view->preset].y,
                  D_8007D940[view->preset].width, D_8007D940[view->preset].height,
                  D_8007D940[view->preset].value, Blink_list(&blinkListHead), mode);
    arg0->frame = blinkFrameCount;
}

