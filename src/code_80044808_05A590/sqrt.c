#include "decompdecomp_sync_554a40ea2961faf692d9.h"
#line 1 "func.c"
/* identical to sqrt in RUGRATS IN PARIS, a same-name donor (verified ROM source) (matched), with its names changed by decompdecomp */
/* Same-name source lead: sqrt in RUGRATS IN PARIS; verified ROM source. Destination verification required. */
double libmMathError(int, char *, double, double, double);

/* Square root of a double: bit-level initial estimate, then two Newton iterations; a negative input reports a libm error. */ /* Square root of a double: bit-level initial estimate, then two Newton iterations; negative input reports a libm error. */ double sqrt( double x ) {
    DoubleBits result;
    DoubleBits mantissa;
    FloatBits  mantissaSingle;
    FloatBits  estimate;
    float      seed;
    int        exponent;
    int        halfExp;
    u32        expField;
    int        step;

    mantissa.d = x;
    result.d = x;
    if ( (int)result.w.hi < 0 ) {
        return libmMathError( 1 , "sqrt", x, 0.0, 0.0 );
    }
    exponent = ( result.w.hi >> 20 ) & 0x7FF;
    if ( exponent == 0 ) {
        return 0.0;
    }
    exponent -= 0x3FF ;
    result.w.hi = ( result.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    seed = result.d;
    estimate.f = seed;
    estimate.w = ( estimate.w & 0xC07FFFFF  ) | 0x3D000000;
    if ( exponent & 1 ) {
        exponent--;
        halfExp = exponent >> 1;
        estimate.f = seed + estimate.f + 0.4375;
        mantissa.w.hi = ( mantissa.w.hi & 0x800FFFFF  ) | 0x3FE00000;
    } else {
        halfExp = exponent >> 1;
        estimate.f = seed - estimate.f + 0.28125;
        mantissa.w.hi = ( mantissa.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    }
    mantissaSingle.f = mantissa.d;
    estimate.f = estimate.f + mantissaSingle.f / estimate.f;
    expField = estimate.w & 0x3F800000 ;
    estimate.w = ( estimate.w & 0xC07FFFFF  ) | ( ( expField - 0x00800000  ) & 0x3F800000  );
    result.d = estimate.f;
    for ( step = 0; step < 2; step++ ) {
        result.d = result.d + mantissa.d / result.d;
        expField = result.w.hi & 0x7FF00000 ;
        result.w.hi = ( result.w.hi & 0x800FFFFF  ) | ( ( expField - 0x00100000  ) & 0x7FF00000  );
    }
    result.w.hi = ( result.w.hi & 0x800FFFFF  ) | ( ( ( halfExp + 0x3FF  ) & 0x7FF ) << 20 );
    return result.d;
}

