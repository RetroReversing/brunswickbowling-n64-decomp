typedef struct { s32 w[6]; } Blk;
typedef struct { s32 w[4]; } V4;
f32 vec3Length(s64 x, s32, s32 p0, s32 p1, s32 p2, s32 p3);
s32 divVec3dByScalar(Blk *out, s32 a1, s64 x, V4 v);

void *func_80042E00(Blk *arg0, s32 arg1, s64 arg2_in, V4 arg3) {
  s64 arg2;
    volatile f32 sp20;
    Blk sp28;
    Blk sp40;
    s32 junk;
  arg2_in = 0;
  do { (void)&arg2;
  arg2 = arg2_in; } while (0);

    { long long phantom_wide = arg1; }
    sp20 = vec3Length(arg2, arg1, arg3.w[0], arg3.w[1], arg3.w[2], arg3.w[3]);
    divVec3dByScalar(&sp40, junk, arg2, arg3);
    sp28 = sp40;
    *arg0 = sp28;
}
