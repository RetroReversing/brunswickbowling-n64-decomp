#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u16 x, y, z, flag; s32 pad[2]; } Vert;
typedef struct { u8 pad0[0x30]; f32 rx; f32 ry; f32 rz; u8 pad3C[4]; f32 tx; f32 ty; f32 tz; s32 moved; u8 pad50[0x50]; } Bone;
typedef struct { u8 pad0[8]; s16 frames; } Clip;
typedef struct { s32 unk0; u32 vertCount; u8 pad8[0xC]; u32 boneCount; u8 pad18[0xC]; u16 *remap; u8 pad28[0x14]; Clip *clip; } Model;
typedef struct { u16 x, y, z; } Delta;
extern u16 animFrameIndex;
extern u16 *animStreamPos;

/* Applies the next animation frame: streams bone translation and rotation changes and vertex deltas, then copies remapped vertices. Returns 1 while more frames remain. */
s32 func_80038BF4(Model *model, Vert *verts, Bone *bones, s32 *vertsDirty, s32 *bonesDirty) {
    u32 i;

    *vertsDirty = 0;
    *bonesDirty = 0;
    if (animFrameIndex < model->clip->frames - 2) {
        u16 *stream;
        f32 *data;
        Delta *delta;
        u16 bits;
        u16 count;
        s32 g;
        s32 b;

        stream = animStreamPos;
        data = (f32 *) (stream + 16);
        for (g = 0; g < 16; g++) {
            bits = *stream++;

            for (b = 0; b < 8; b++) {
                count = g * 8 + b;

                if (count < model->boneCount) {
                    if (bits & 1) {
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->tx = data[0];
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->ty = data[1];
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->tz = data[2];
                        data += 3;
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->moved = 1;
                        *bonesDirty = 1;
                    }
                    if (bits & 2) {
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->rx = data[0];
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->ry = data[1];
                        ((Bone *) ((u8 *) bones + (count * 8 + (count << 1)) * 16))->rz = data[2];
                        data += 3;
                        *bonesDirty = 1;
                    }
                } else {
                    if (bits & 1) {
                        data += 3;
                    }
                    if (bits & 2) {
                        data += 3;
                    }
                }
                bits >>= 2;
            }
        }
        delta = (Delta *) (((s32) data + 3) & ~3);
        while (1) {
            stream = (u16 *) delta;
            bits = *stream++;
            count = *stream++;
            if (bits == 0xFFFF) {
                break;
            }
            if (count != 0xFFFF) {
                delta = (Delta *) stream;
                for (g = 0; g < count; g++) {
                    verts[g + bits].x = delta->x;
                    verts[g + bits].y = delta->y;
                    verts[g + bits].z = delta->z;
                    delta++;
                    verts[g + bits].flag |= 2;
                    *vertsDirty = 1;
                }
            }
            if (bits == 0xFFFF || count == 0xFFFF) {
                break;
            }
        }
        animFrameIndex++;
        animStreamPos = (u16 *) (((s32) stream + 3) & ~3);
    }
    for (i = 0; i < model->vertCount; i++) {
        if (model->remap[i] != 0xFFFF) {
            *vertsDirty = 1;
            memcpy(&verts[i], &verts[model->remap[i]], 6);
            verts[i].flag |= 2;
        }
    }
    return animFrameIndex + 2 < model->clip->frames;
}

