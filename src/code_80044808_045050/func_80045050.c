#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 pos[4];
    s8 rgb[3];
    s8 pad;
    u16 border;
    u32 extra;
} DrawRec;

s32 queueDrawRec(void *rec, s32 owner);
s32 memsetBytes(void *, s32, s32);

/* Builds a HUD draw request from the arguments and queues it. The mode value selects
 * the style bits; a nonzero border flag adds the border bit. */
void func_80045050(void *owner, s16 x, s16 y, u16 border, s32 w, s32 h, s32 r, s32 g, s32 b, u32 mode) {
    DrawRec rec;

    memsetBytes(&rec, 0, 0x14);
    rec.flags = 0x40000000;
    rec.pos[0] = x;
    rec.pos[1] = y;
    rec.border = border;
    rec.pos[2] = (s16) w;
    rec.pos[3] = (s16) h;
    rec.rgb[0] = (s8) r;
    rec.rgb[1] = (s8) g;
    rec.rgb[2] = (s8) b;
    switch (mode) {
    case 1:
    case 2:
        break;
    case 0:
        rec.flags = 0;
        break;
    case 3:
        rec.flags |= 0x10000000;
        break;
    case 4:
        rec.flags |= 0x30000000;
        break;
    case 5:
        rec.flags |= 0x20000000;
        break;
    }
    if (rec.border != 0) {
        rec.flags |= 4;
    }
    queueDrawRec(&rec, *(s32 *)((s8 *)owner + 4));
}
