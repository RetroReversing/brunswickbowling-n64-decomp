#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 initObjectAtPos ( ) ;
extern char containerObjectType [ ] ;
extern char D_80076580 [ ] ;
extern char matchState [ ] ;
extern char D_80089A14 [ ] ;
extern char D_80089A54 [ ] ;
extern char D_80089A94 [ ] ;
extern char D_80089AD4 [ ] ;
extern char setupPanelA [ ] ;
extern char setupPanelB [ ] ;
extern char setupPanelC [ ] ;
extern char setupPanelD [ ] ;
/* Builds the slot menu: a header record, four positioned items, and four entry records pointing at them. */ void func_8002A70C ( void ) {
    char * menu ;
    char * entry ;
    menu = matchState ;
    * ( void * * ) ( menu + 0x10 ) = containerObjectType ;
    entry = menu + 8 ;
    * ( void * * ) ( entry + 4 ) = entry ;
    * ( void * * ) ( menu + 8 ) = entry ;
    * ( void * * ) ( menu + 0x10 ) = D_80076580 ;
    initObjectAtPos ( D_80089A14 , 0x88 , 0xBF ) ;
    initObjectAtPos ( D_80089A54 , 0xE4 , 0xBF ) ;
    initObjectAtPos ( D_80089A94 , 0x140 , 0xBF ) ;
    initObjectAtPos ( D_80089AD4 , 0x19C , 0xBF ) ;
    * ( void * * ) setupPanelA = D_80089A94 ;
    setupPanelA [ 4 ] = 1 ;
    setupPanelA [ 5 ] = 0x15 ;
    setupPanelA [ 6 ] = 0 ;
    * ( void * * ) setupPanelB = D_80089A54 ;
    setupPanelB [ 4 ] = 1 ;
    setupPanelB [ 5 ] = 0xD ;
    setupPanelB [ 6 ] = 0 ;
    * ( void * * ) setupPanelC = D_80089A14 ;
    setupPanelC [ 4 ] = 1 ;
    setupPanelC [ 5 ] = 9 ;
    setupPanelC [ 6 ] = 0 ;
    * ( void * * ) setupPanelD = D_80089AD4 ;
    setupPanelD [ 4 ] = 1 ;
    setupPanelD [ 5 ] = 0x11 ;
    setupPanelD [ 6 ] = 0 ;
}

