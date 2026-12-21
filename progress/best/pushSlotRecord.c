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
extern s32 D_80095B28 ;
extern u16 D_8009C776 ;
extern s32 D_8009C778 ;
extern char D_8009C780 [ ] ;
extern u16 D_8009C788 ;
typedef struct {
s32 w [ 2 ] ;
}
__repair_words2 ;
void pushSlotRecord ( void * arg0 ) {
s32 __repair_store_0 ;
s32 __repair_store_1 ;
s32 __repair_store_2 ;
s32 __repair_store_3 ;
char * __base_D_8009C780 ;
s16 var_a3 ;
void * temp_t1 ;
void * temp_v0 ;
void * var_a2 ;
void * var_v0 ;
s32 __repair_phase_temp ;
__repair_store_2 = ( s32 ) D_8009C776 ;
if ( __repair_store_2 < 0x20 ) {
var_a3 = 3 ;
if ( ! ( ( * ( s32 * ) ( ( s8 * ) arg0 + 0x28 ) ) & ~ 0xFF ) ) {
var_a3 = 2 ;
}
if ( ! ( ( * ( s32 * ) ( ( s8 * ) arg0 + 0x18 ) ) & ~ 0xFF ) ) {
var_a3 = 1 ;
}
do {
var_a2 = arg0 ;
}
while ( 0 ) ;
do {
do {
do {
do {
temp_t1 = var_a2 + 0x30 ;
}
while ( 0 ) ;
}
while ( 0 ) ;
}
while ( 0 ) ;
}
while ( 0 ) ;
temp_v0 = ( D_8009C788 * 0x6C ) + D_8009C778 ;
( * ( s16 * ) ( ( s8 * ) temp_v0 + 0x50 ) ) = var_a3 ;
( * ( s32 * ) ( ( s8 * ) temp_v0 + 0x54 ) ) = ( s32 ) D_8009C776 ;
__base_D_8009C780 = D_8009C780 ;
var_v0 = ( * ( s32 * ) ( ( D_80095B28 * 4 ) + __base_D_8009C780 ) ) + ( ( D_8009C776 * 0x38 ) ) ;
__repair_rows : {
__repair_phase_temp = ( s32 ) ( * ( s32 * ) ( ( s8 * ) var_a2 + 0 ) ) ;
__repair_store_1 = ( s32 ) ( * ( s32 * ) ( ( s8 * ) var_a2 + 8 ) ) ;
__repair_store_2 = ( s32 ) ( * ( s32 * ) ( ( s8 * ) var_a2 + 4 ) ) ;
__repair_store_3 = ( s32 ) ( * ( s32 * ) ( ( s8 * ) var_a2 + 0xC ) ) ;
( * ( s32 * ) ( ( s8 * ) var_v0 + 0 ) ) = __repair_phase_temp ;
( * ( s32 * ) ( ( s8 * ) var_v0 + 4 ) ) = __repair_store_2 ;
( * ( s32 * ) ( ( s8 * ) var_v0 + 8 ) ) = __repair_store_1 ;
( * ( s32 * ) ( ( s8 * ) var_v0 + 0xC ) ) = __repair_store_3 ;
do {
var_a2 += 0x10 ;
}
while ( 0 ) ;
var_v0 += 0x10 ;
}
if ( var_a2 != temp_t1 ) goto __repair_rows ;
( * ( __repair_words2 * ) ( ( s8 * ) var_v0 + 0x0 ) ) = * ( __repair_words2 * ) ( ( s8 * ) var_a2 + 0x0 ) ;
D_8009C788 += 1 ;
D_8009C776 += 1 ;
}
}
