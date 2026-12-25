#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x7C];
    f32 y;
    char pad80[0x1C];
    s32 visible;
    char padA0[0x2C];
} Widget;

typedef struct {
    char pad0[0x31C];
    u32 flag;
} Screen;

extern s32 D_80095B04;
extern s32 D_80095B08;
extern s32 D_80095B0C;
extern Widget D_800942CC[];
extern Widget D_80095784[];
extern Widget D_80093078[];
extern Widget D_80093540[];
extern Widget D_80094068[];
extern Widget D_8009591C[];
extern Widget D_80093870[];
extern Widget D_800955EC[];
extern Widget D_80093C6C[];
extern Widget D_80094AC4[];
extern Widget D_80094860[];
extern Widget D_80094D28[];
extern Widget D_800951F0;
extern Widget D_80095124;
extern Widget D_80095454;
extern Widget D_80094398;
extern Widget D_800946C8;
extern Widget D_80094134;
extern Widget D_80095058;
extern Widget D_800952BC;
extern Widget D_80095388;
extern Widget D_80094530[];

static __inline__ void show(Widget *w, f64 dy) {
    w->visible = 1;
    w->y += dy;
}

/* Slides the screen's widgets between their two positions, 72.74 units apart, and
 * flips the screen's position flag. Each widget is made visible as it moves. */
void func_800452EC(Screen *screen) {
    f64 dy;
    s32 i;

    dy = 72.74f;
    if (screen->flag != 0) {
        dy = -72.74f;
    }
    screen->flag = !screen->flag;
    show(&D_800951F0, dy);
    show(&D_80095124, dy);
    show(&D_80095454, dy);
    i = 0;
    while (1) {
        if (i >= D_80095B04 - 1) {
            break;
        }
        show(&D_800942CC[i], dy);
        i++;
    }
    show(&D_80094398, dy);
    i = 0;
    while (1) {
        if (i >= D_80095B0C) {
            break;
        }
        show(&D_80095784[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i >= D_80095B04) {
            break;
        }
        show(&D_80093078[i], dy);
        i++;
    }
    show(&D_800946C8, dy);
    i = 0;
    while (1) {
        if (i >= D_80095B04) {
            break;
        }
        show(&D_80093540[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i >= D_80095B04 - 1) {
            break;
        }
        show(&D_80094068[i], dy);
        i++;
    }
    show(&D_80094134, dy);
    i = 0;
    while (1) {
        if (i >= D_80095B0C) {
            break;
        }
        show(&D_8009591C[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i > D_80095B04) {
            break;
        }
        show(&D_80093870[i], dy);
        i++;
    }
    show(&D_80094530[0], dy);
    show(&D_80094530[1], dy);
    show(&D_800952BC, dy);
    show(&D_80095388, dy);
    i = 0;
    while (1) {
        if (i >= D_80095B08) {
            break;
        }
        show(&D_800955EC[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i > D_80095B04) {
            break;
        }
        show(&D_80093C6C[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i >= 3) {
            break;
        }
        show(&D_80094AC4[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i >= 3) {
            break;
        }
        show(&D_80094860[i], dy);
        i++;
    }
    i = 0;
    while (1) {
        if (i >= D_80095B04) {
            break;
        }
        show(&D_80094D28[i], dy);
        i++;
    }
    show(&D_80095058, dy);
}

