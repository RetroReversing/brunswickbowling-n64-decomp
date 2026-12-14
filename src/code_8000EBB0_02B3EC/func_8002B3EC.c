#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80024124 ( ) ;
s32 func_80039738 ( ) ;
s32 sprintfToBuffer ( ) ;
extern char D_80076754 [ ] ;
extern s32 D_80082790 [ ] ;
extern s32 D_8008B22C [ ] ;
extern s32 D_8008B2A4 [ ] ;
extern char D_8008B3A4 [ ] ;
extern u16 D_8008BCA8 ;
extern char D_8008CEB0 [ ] ;
extern char D_8008CF28 [ ] ;
void func_8002B3EC ( void * arg0 ) {
    char * base ;
    char sp18 [ 0x48 ] ;
    s8 * s0 ;
    
    func_80024124 ( ) ;
    if ( * ( s32 * ) ( ( s8 * ) arg0 + 0x18 ) == 0 ) {
        base = D_8008B3A4 ;
        s0 = ( s8 * ) base + 0x34 ;
        *(s32**)(sp18+0x40) = * ( s32 * * ) ( ( * ( s32 * ) ( s0 + 0xC ) ) + ( * ( s32 * ) ( s0 + 4 ) ) * 4 ) ;
        func_80039738 ( D_8008CEB0 , 5 , 1 , 0x19F , 0x41 , *(s32**)(sp18+0x40) ) ;
        func_80039738 ( D_8008CF28 , 7 , 1 , 0x19F , 0x4B , D_8008B22C [ * ( s32 * ) ( s0 + 4 ) ] ) ;
        sprintfToBuffer ( sp18 , D_80076754 , D_80082790 [ D_8008B2A4 [ * ( s32 * ) ( s0 + 4 ) ] ] ) ;
        func_80039738 ( D_8008CF28 , 7 , 1 , 0x19F , ( s32 ) ( s16 ) ( D_8008BCA8 + 0x5E ) , sp18 ) ;
    }
}

