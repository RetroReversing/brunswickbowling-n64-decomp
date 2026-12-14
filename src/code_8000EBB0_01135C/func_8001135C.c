#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 func_80037310 ( s32 ) ;
s32 func_80039738 ( s32 * , s32 , s32 , s32 , s32 , s32 * ) ;
extern s32 D_800734F4 ;
extern s32 D_8008B3BC ;
extern s32 D_8008C250 ;
extern s32 D_8008C2D0 ;
extern s32 D_8008CEEC ;
extern s32 D_8008E9E0 ;
void func_8001135C ( void ) {
s32 * var_a0 ;
if ( D_8008B3BC != 0 ) {
var_a0 = & D_8008C250 ;
}
else {
var_a0 = & D_8008C2D0 ;
}
( * ( s16 * ) ( ( s8 * ) var_a0 + 0x10 ) ) = 0x1C ;
( * ( s16 * ) ( ( s8 * ) var_a0 + 0x12 ) ) = 0xC ;
func_80037310 ( var_a0 ) ;
if ( ( u32 ) ( D_8008E9E0 % 1000U ) < 0x1F4U ) {
func_80039738 ( & D_8008CEEC , 7 , 0 , 0x2E , 0x3E , & D_800734F4 ) ;
}
}

