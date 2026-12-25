#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 drawHudPanelFrame ( ) ;
s32 drawTextLine ( ) ;
s32 sprintfToBuffer ( ) ;
extern char D_80076754 [ ] ;
extern s32 D_80082790 [ ] ;
extern s32 D_8008B22C [ ] ;
extern s32 oilPatternOrder [ ] ;
extern char matchModeState [ ] ;
extern u16 D_8008BCA8 ;
extern char panelFont [ ] ;
extern char assignControllerText [ ] ;
/* Draws the match-mode oil pattern label and its pattern and slot numbers when the owner's state is 0. */ void func_8002B3EC ( void * arg0 ) {
    char * modeState ;
    char label [ 0x48 ] ;
    s8 * patternRef ;
    
    drawHudPanelFrame ( ) ;
    if ( * ( s32 * ) ( ( s8 * ) arg0 + 0x18 ) == 0 ) {
        modeState = matchModeState ;
        patternRef = ( s8 * ) modeState + 0x34 ;
        *(s32**)(label+0x40) = * ( s32 * * ) ( ( * ( s32 * ) ( patternRef + 0xC ) ) + ( * ( s32 * ) ( patternRef + 4 ) ) * 4 ) ;
        drawTextLine ( panelFont , 5 , 1 , 0x19F , 0x41 , *(s32**)(label+0x40) ) ;
        drawTextLine ( assignControllerText , 7 , 1 , 0x19F , 0x4B , D_8008B22C [ * ( s32 * ) ( patternRef + 4 ) ] ) ;
        sprintfToBuffer ( label , D_80076754 , D_80082790 [ oilPatternOrder [ * ( s32 * ) ( patternRef + 4 ) ] ] ) ;
        drawTextLine ( assignControllerText , 7 , 1 , 0x19F , ( s32 ) ( s16 ) ( D_8008BCA8 + 0x5E ) , label ) ;
    }
}

