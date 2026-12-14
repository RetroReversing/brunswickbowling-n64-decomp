#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char D_8007F3E0[];
typedef struct { u8 pad[0x19]; u8 b19; u8 pad2[0x24-0x1a]; s32 w24; } S;
void func_80011C10(S *p, s32 a1, f64 *a2, f64 *a3) {
  u8 v = p->b19; u8 y; s32 t; f64 *r;
  if (v >= 7) { y = v - 7; t = p->w24; v = y; if (t) v = y - 15;
    y = v % 3; v = y + 7; if (t) v = y + 10; }
  { char *b = D_8007F3E0; r = (f64 *)((a1 * 16) + (v << 5) + b); }
  *a2 = r[0]; *a3 = r[1]; }
