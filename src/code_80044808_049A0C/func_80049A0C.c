#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 pad0[3]; u16 flag; s16 s; s16 t; u8 pad[4]; } V;
typedef struct { u16 pad0; u16 count; u16 first; u16 pad6; u16 tex; u16 padA; } M;
typedef struct { u8 pad0[0x18]; u16 w; u16 h; u16 fmt; u16 pad1E; } T;
typedef struct { u8 pad0[8]; u32 numM; u32 padC; u32 numT; u8 pad14[0xC]; V *verts; u32 pad24; M *meshes; u16 *indices; T *texs; u8 pad34[0x24]; u16 *bases; } O;

/* Scales the texture coordinates of each mesh's vertices to its texture size, once per vertex (flag bit 1 marks it done). */ void func_80049A0C(O *object)
{
  u32 meshIdx;
  s32 triIdx;
  s32 corner;
  for (meshIdx = 0; meshIdx < object->numM; meshIdx++)
  {
    M *m = (M *)(meshIdx * sizeof(M) + (u32)object->meshes);
    V *v;
    s32 num;
    u16 *idx;
    u16 tex;
    v = object->verts;
    v += object->bases[meshIdx];
    num = (u16)(m->count / 3);
    idx = &object->indices[m->first];
    tex = m->tex;
    for (triIdx = 0; triIdx < num; triIdx++)
    {
      for (corner = 0; corner < 3; corner++)
      {
        V *p = (V *)(idx[triIdx * 3 + corner] * sizeof(V) + (u32)v);
        if (p->flag == 0)
        {
          p->flag |= 1;
          if (tex < object->numT)
          {
            u16 w;
            switch (object->texs[tex].fmt)
            {
              case 0x10:
                w = object->texs[tex].w * 4;
                break;
              case 0x100:
                w = object->texs[tex].w * 2;
                break;
              default:
                w = object->texs[tex].w;
                break;
            }
            v[idx[triIdx * 3 + corner]].s = v[idx[triIdx * 3 + corner]].s * (s16)w / 8;
            v[idx[triIdx * 3 + corner]].t = v[idx[triIdx * 3 + corner]].t * (object->texs[tex].h - 1) / 8;
          }
        }
      }
    }
  }
}

