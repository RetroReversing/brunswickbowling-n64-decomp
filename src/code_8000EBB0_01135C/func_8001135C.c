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
s32 queueRecordDraw ( s32 ) ;
s32 drawTextLine ( s32 * , s32 , s32 , s32 , s32 , s32 * ) ;
extern s32 D_800734F4 ;
extern s32 statsEnabled ;
extern s32 D_8008C250 ;
extern s32 D_8008C2D0 ;
extern s32 blankTextImg ;
extern s32 blinkTimer ;

/* Sets the info box position, then draws the blank prompt at (46, 62) during the first half of each 1000-tick blink cycle. */
void func_8001135C ( void ) {
s32 * box ;
if ( statsEnabled != 0 ) {
box = & D_8008C250 ;
}
else {
box = & D_8008C2D0 ;
}
M2C_FIELD(box, s16 *, 0x10) = 0x1C ;
M2C_FIELD(box, s16 *, 0x12) = 0xC ;
queueRecordDraw ( box ) ;
if ( ( u32 ) ( blinkTimer % 1000U ) < 0x1F4U ) {
drawTextLine ( & blankTextImg , 7 , 0 , 0x2E , 0x3E , & D_800734F4 ) ;
}
}
