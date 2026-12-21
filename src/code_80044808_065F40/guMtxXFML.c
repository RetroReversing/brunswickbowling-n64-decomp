#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to guMtxXFML in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxL2F(f32 *, s32 *);
void guMtxXFMF(void *, f32, f32, f32, f32 *, f32 *, f32 *);
/* Transforms a point by a fixed-point matrix: converts the matrix to floats, then applies it to (x, y, z) and writes the result to ox/oy/oz. */ void guMtxXFML(s32 *fixedMtx, f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz) { f32 floatMtx[4][4]; guMtxL2F(&floatMtx[0][0], fixedMtx); guMtxXFMF(floatMtx,x,y,z,ox,oy,oz); }

