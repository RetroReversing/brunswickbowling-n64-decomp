#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 pad0[3]; u16 flag; s16 s; s16 t; u8 pad[4]; } V;
typedef struct { u16 pad0; u16 count; u16 first; u16 pad6; u16 tex; u16 padA; } M;
typedef struct { u8 pad0[0x18]; u16 w; u16 h; u16 fmt; u16 pad1E; } T;
typedef struct { u8 pad0[8]; u32 numM; u32 padC; u32 numT; u8 pad14[0xC]; V *verts; u32 pad24; M *meshes; u16 *indices; T *texs; u8 pad34[0x24]; u16 *bases; } O;

void func_80049A0C(O *arg0)
{
  u32 i;
  s32 j;
  s32 k;
  for (i = 0; i < arg0->numM; i++)
  {
    M *m = (M *)(i * sizeof(M) + (u32)arg0->meshes);
    V *v;
    s32 num;
    u16 *idx;
    u16 tex;
    v = arg0->verts;
    v += arg0->bases[i];
    num = (u16)(m->count / 3);
    idx = &arg0->indices[m->first];
    tex = m->tex;
    for (j = 0; j < num; j++)
    {
      for (k = 0; k < 3; k++)
      {
        V *p = (V *)(idx[j * 3 + k] * sizeof(V) + (u32)v);
        if (p->flag == 0)
        {
          p->flag |= 1;
          if (tex < arg0->numT)
          {
            u16 w;
            switch (arg0->texs[tex].fmt)
            {
              case 0x10:
                w = arg0->texs[tex].w * 4;
                break;
              case 0x100:
                w = arg0->texs[tex].w * 2;
                break;
              default:
                w = arg0->texs[tex].w;
                break;
            }
            v[idx[j * 3 + k]].s = v[idx[j * 3 + k]].s * (s16)w / 8;
            v[idx[j * 3 + k]].t = v[idx[j * 3 + k]].t * (arg0->texs[tex].h - 1) / 8;
          }
        }
      }
    }
  }
}

