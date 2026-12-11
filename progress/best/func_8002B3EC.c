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
s32 func_80024124 ( ) ;
s32 func_80039738 ( ) ;
s32 sprintfToBuffer ( ) ;
extern char D_80076754 [ ] ;
extern s32 D_80082790 [ ] ;
extern s32 D_8008B22C [ ] ;
extern char D_8008B2A4 [ ] ;
extern char D_8008B3A4 [ ] ;
extern u16 D_8008BCA8 ;
extern char D_8008CEB0 [ ] ;
extern char D_8008CF28 [ ] ;
void func_8002B3EC ( void * arg0 ) {
char * __base_D_8008B3A4 ;
u8 * __base_D_8008B2A4 ;
s32 __index_D_8008B2A4 ;
char sp18 [ 0x40 ] ;
s32 * temp_v1 ;
void * temp_s0 ;
__base_D_8008B2A4 = 0 ;
func_80024124 ( ) ;
if ( ( * ( s32 * ) ( ( s8 * ) arg0 + 0x18 ) ) == 0 ) {
s32 * sp58 ;
__base_D_8008B3A4 = D_8008B3A4 ;
temp_s0 = __base_D_8008B3A4 + 0x34 ;
temp_v1 = * ( s32 * ) ( ( ( * ( s32 * ) ( ( s8 * ) temp_s0 + 4 ) ) * 4 ) + ( * ( s32 * ) ( ( s8 * ) temp_s0 + 0xC ) ) ) ;
sp58 = temp_v1 ;
func_80039738 ( D_8008CEB0 , 5 , 1 , 0x19F , 0x41 , temp_v1 ) ;
loop_goto_1 : {
func_80039738 ( D_8008CF28 , 7 , 1 , 0x19F , 0x4B , D_8008B22C [ ( * ( s32 * ) ( ( s8 * ) temp_s0 + 4 ) ) ] ) ;
__base_D_8008B2A4 = ( void * ) ( * ( s32 * ) ( ( s8 * ) temp_s0 + 4 ) ) ;
__index_D_8008B2A4 = ( u32 ) __base_D_8008B2A4 * 4 ;
__base_D_8008B2A4 = D_8008B2A4 ;
loop_goto_2 : {
sprintfToBuffer ( sp18 , D_80076754 , D_80082790 [ * ( __base_D_8008B2A4 + __index_D_8008B2A4 ) ] ) ;
}
if ( 0 ) {
goto loop_goto_2 ;
}
}
if ( 0 ) {
goto loop_goto_1 ;
}
func_80039738 ( D_8008CF28 , 7 , 1 , 0x19F , ( s32 ) ( s16 ) ( D_8008BCA8 + 0x5E ) , sp18 ) ;
}
}
