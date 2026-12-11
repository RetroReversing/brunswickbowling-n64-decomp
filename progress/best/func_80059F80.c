/* Partial candidate from function #1103806595988 in project #257; rechecked locally. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits ;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits ;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK func_80059F50 ( s32 , u32 , u32 ) ;
void func_80059F80 ( u32 arg0 , u32 arg1 , s32 arg2 , s32 ( * arg3 ) ( u32 , u32 ) ) {
unsigned int __repair_literal;

s32 temp_lo ;
s32 var_v0 ;
u32 temp_s0 ;
u32 temp_s1 ;
u32 temp_s5 ;
u32 var_s0 ;
u32 var_s2 ;

u32 var_v0_2 ;
do {
u32 var_s4_arm ;
var_s4_arm = 1 ;
}
while ( 0 ) ;
if ( arg1 >= 2U ) {
if ( arg1 == 2 ) {
temp_s0 = arg0 + arg2 ;
if ( ( ( s32 ( * ) ( ) ) arg3 ) ( temp_s0 ) > 0 ) {
func_80059F50 ( arg2 , arg0 , temp_s0 ) ;
}
}
else {
var_v0 = 1 * 2 ;
__repair_literal = 1U;

if ( arg1 > __repair_literal ) {
loop_0: {
__repair_literal = var_v0 + 1 ;
var_v0 = __repair_literal * 2 ;
} if ( __repair_literal < arg1 ) { goto loop_0; }
}
__repair_literal = __repair_literal >> 1 ;
temp_s5 = arg0 + ( arg1 * arg2 ) ;
if ( __repair_literal != 0 ) {
do {
temp_lo = __repair_literal * arg2 ;
var_s2 = arg0 + temp_lo ;
var_s0 = var_s2 - temp_lo ;
if ( var_s2 < temp_s5 ) {
loop_11 : if ( ( var_s0 >= arg0 ) & ( var_s0 < temp_s5 ) ) {
temp_s1 = var_s0 + temp_lo ;
if ( arg3 ( var_s0 , temp_s1 ) > 0 ) {
func_80059F50 ( arg2 , var_s0 , temp_s1 ) ;
var_s0 -= temp_lo ;
goto loop_11 ;
}
}
var_s2 += arg2 ;
if ( var_s2 < temp_s5 ) {
var_s0 = var_s2 - temp_lo ;
goto loop_11 ;
}
}
var_v0_2 = __repair_literal >> 1 ;
__repair_literal = var_v0_2 ;
}
while ( var_v0_2 != 0 ) ;
}
}
}
}
