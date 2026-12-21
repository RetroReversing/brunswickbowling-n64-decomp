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
s32 func_8000EC00 ( ) ;
s32 func_800149E4 ( ) ;
s32 listInsertAfter ( ) ;
s32 setSlotSelection ( ) ;
s32 func_80029C2C ( ) ;
s32 placeCountTile ( ) ;
s32 func_80032870 ( ) ;
s32 copyTileRun ( ) ;
s32 setObjectPos ( s32 * , f32 , f32 , f32 ) ;
extern u16 D_8007B214 ;
extern s32 D_80082040 ;
extern s32 D_80082648 ;
extern s32 slotPositionTable ;
extern s32 setupPanelA ;
extern s32 setupPanelB ;
extern s32 setupPanelD ;
extern s32 D_80089B34 ;
extern s32 D_80089B38 ;
extern s32 D_80089B3C ;
extern s32 D_8008ABE0 ;
extern s32 D_8008B470 ;
extern s32 gameState ;
extern u8 hudRec[];
extern s32 D_800904A4 ;
extern s32 D_80092484 ;
extern s32 D_800925F0 ;
extern s32 D_8009261C ;
extern s32 D_800926E8 ;
extern s32 D_80092854 ;
extern s32 D_80092880 ;
void func_80029FE4 ( void * arg0 , f32 unused_parameter, void * arg1 , s32 arg2 ) {
    void *arg1_2 = arg1;
    u8 *base_D_8008ED80 = hudRec;
void * sp20 ;
void * sp28 ;
void * sp30 ;
void * sp38 ;
void * sp40 ;
char * var_s0 ;
char * var_s1 ;
char * var_s2 ;
s32 var_s4 ;
s32 held ;
    s32 temp_copy;
s32 held_;
do { ( * ( void * * * ) ( ( s8 * ) ( * ( void * * ) ( ( s8 * ) arg1 + 0 ) ) + 4 ) ) = ( void * * ) ( * ( void * * * ) ( ( s8 * ) arg1 + 4 ) ) ;
* ( * ( void * * * ) ( ( s8 * ) arg1 + 4 ) ) = ( * ( void * * ) ( ( s8 * ) arg1 + 0 ) ) ;
sp20 = arg0 ;
sp38 = arg0 ;
sp30 = arg0 ; } while (0);
sp40 = gameState + 8 ;
listInsertAfter ( arg0 , & sp40 ) ;
sp28 = sp30 ;
( * ( void * * ) ( ( s8 * ) arg0 + 0x20 ) ) = arg1 ;
if ( arg2 != 0 ) {
( * ( u16 * ) ( ( s8 * ) arg0 + 0x1A ) ) = ( u16 ) ( * ( u16 * ) ( ( s8 * ) arg0 + 0x18 ) ) ;
}
else {
( * ( u16 * ) ( ( s8 * ) arg0 + 0x1A ) ) = - 1U ;
}
( * ( u16 * ) ( ( s8 * ) arg0 + 0x1C ) ) = ( u16 ) D_8007B214 ;
func_8000EC00 ( 0x7FE0 , arg1_2, 1 ) ;
func_80032870 ( & D_8008B470 ) ;
func_8000EC00 ( ( s16 ) ( * ( u16 * ) ( ( s8 * ) arg0 + 0x18 ) ) , 1 , 1) ;
func_80032870 ( & D_8008B470 ) ;
var_s2 = & D_800904A4 ;
var_s1 = & slotPositionTable ;
temp_copy = ( s32 ) ( * ( s32 * ) ( ( s8 * ) D_800926E8 + 0xA0 ) );
( * ( s32 * ) ( ( s8 * ) arg0 + 0x28 ) ) = ( s32 ) ( * ( s32 * ) ( ( s8 * ) D_80092484 + 0xA0 ) ) ;
var_s0 = & D_80092880 ;
( * ( s32 * ) ( ( s8 * ) arg0 + 0x2C ) ) = temp_copy;
( * ( s32 * ) ( ( s8 * ) arg0 + 0x30 ) ) = ( s32 ) ( * ( s32 * ) ( ( s8 * ) D_8009261C + 0xA0 ) ) ;
( * ( s32 * ) ( ( s8 * ) D_80092484 + 0xA0 ) ) = 1 ;
( * ( s32 * ) ( ( s8 * ) D_8009261C + 0xA0 ) ) = 1 ;
var_s4 = 0 ;
D_800925F0 = 1 ;
( * ( s32 * ) ( ( s8 * ) D_800926E8 + 0xA0 ) ) = 1 ;
loop_4 : if ( var_s4 < 0xA ) {
setObjectPos ( var_s0 , ( f32 ) ( * ( s32 * ) ( ( s8 * ) var_s1 + 0 ) ) , ( f32 ) ( * ( s32 * ) ( ( s8 * ) var_s1 + 4 ) ) , ( f32 ) ( * ( s32 * ) ( ( s8 * ) var_s1 + 8 ) ) ) ;
if ( ( * ( s32 * ) ( ( s8 * ) var_s2 + 0xA0 ) ) == 0 ) {
( * ( s32 * ) ( ( s8 * ) var_s0 + 0xA0 ) ) = 1 ;
var_s2 += 0xCC ;
}
else {
( * ( s32 * ) ( ( s8 * ) var_s0 + 0xA0 ) ) = 0 ;
var_s2 += 0xCC ;
}
var_s1 += 0xC ;
var_s0 += 0xCC ;
var_s4 += 1 ;
goto loop_4 ;
}
setSlotSelection ( arg0 , 0 , 1 ) ;
func_80029C2C ( arg0 ) ;
held = ( * ( s32 * ) ( ( s8 * ) setupPanelA + 0 ) ) ;
held_ = ( s32 ) ( * ( u8 * ) ( ( s8 * ) setupPanelA + 5 ) );
D_80092854 = 0 ;
copyTileRun ( held , 0 , 1 , 0 , held_ , 4 ) ;
copyTileRun ( ( * ( s32 * ) ( ( s8 * ) setupPanelB + 0 ) ) , 0 , 1 , 0 , ( s32 ) ( * ( u8 * ) ( ( s8 * ) setupPanelB + 5 ) ) , 4 ) ;
copyTileRun ( ( * ( s32 * ) ( ( s8 * ) setupPanelD + 0 ) ) , 0 , 1 , 0 , ( s32 ) ( * ( u8 * ) ( ( s8 * ) setupPanelD + 5 ) ) , 4 ) ;
D_80089B34 = 0 ;
D_80089B38 = 0 ;
D_80089B3C = 0 ;
( * ( s32 * ) ( ( s8 * ) arg0 + 0x38 ) ) = ( s32 ) D_80082040 ;
func_800149E4 ( & D_80082648 ) ;
( * ( s32 * ) ( ( s8 * ) arg0 + 0x34 ) ) = ( s32 ) ( * ( s16 * ) ( base_D_8008ED80 + 0x318 ) ) ;
( * ( s16 * ) ( base_D_8008ED80 + 0x318 ) ) = - 0xA0 ;
placeCountTile ( & D_8008ABE0 ) ;
}
