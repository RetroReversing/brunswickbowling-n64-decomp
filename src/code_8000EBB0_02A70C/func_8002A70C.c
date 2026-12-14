#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80036E08 ( ) ;
extern char D_80075A20 [ ] ;
extern char D_80076580 [ ] ;
extern char D_80089930 [ ] ;
extern char D_80089A14 [ ] ;
extern char D_80089A54 [ ] ;
extern char D_80089A94 [ ] ;
extern char D_80089AD4 [ ] ;
extern char D_80089B14 [ ] ;
extern char D_80089B1C [ ] ;
extern char D_80089B24 [ ] ;
extern char D_80089B2C [ ] ;
void func_8002A70C ( void ) {
    char * base ;
    char * temp_v0 ;
    base = D_80089930 ;
    * ( void * * ) ( base + 0x10 ) = D_80075A20 ;
    temp_v0 = base + 8 ;
    * ( void * * ) ( temp_v0 + 4 ) = temp_v0 ;
    * ( void * * ) ( base + 8 ) = temp_v0 ;
    * ( void * * ) ( base + 0x10 ) = D_80076580 ;
    func_80036E08 ( D_80089A14 , 0x88 , 0xBF ) ;
    func_80036E08 ( D_80089A54 , 0xE4 , 0xBF ) ;
    func_80036E08 ( D_80089A94 , 0x140 , 0xBF ) ;
    func_80036E08 ( D_80089AD4 , 0x19C , 0xBF ) ;
    * ( void * * ) D_80089B14 = D_80089A94 ;
    D_80089B14 [ 4 ] = 1 ;
    D_80089B14 [ 5 ] = 0x15 ;
    D_80089B14 [ 6 ] = 0 ;
    * ( void * * ) D_80089B1C = D_80089A54 ;
    D_80089B1C [ 4 ] = 1 ;
    D_80089B1C [ 5 ] = 0xD ;
    D_80089B1C [ 6 ] = 0 ;
    * ( void * * ) D_80089B24 = D_80089A14 ;
    D_80089B24 [ 4 ] = 1 ;
    D_80089B24 [ 5 ] = 9 ;
    D_80089B24 [ 6 ] = 0 ;
    * ( void * * ) D_80089B2C = D_80089AD4 ;
    D_80089B2C [ 4 ] = 1 ;
    D_80089B2C [ 5 ] = 0x11 ;
    D_80089B2C [ 6 ] = 0 ;
}

