#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Copies each connected controller's read result out of PIF RAM into padData, keeping the status fields for controllers with no error bits set. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 __osMaxControllers;
extern M2C_UNK __osContPifRam;

struct __m2c_unaligned_output { u16 __m2c_unaligned_half0; u8 __m2c_unaligned_byte2; u8 __m2c_unaligned_byte3; u8 __m2c_unaligned_byte4; };
void osContGetReadData(u16 *padData) {
    struct __m2c_unaligned_output *padOut = (struct __m2c_unaligned_output *)padData;
    u8 *pifSrc = (u8 *)&__osContPifRam;
    struct __m2c_unaligned_input {
        u8 __m2c_unaligned_padding[2];
        u8 __m2c_unaligned_byte2;
        u8 __m2c_unaligned_byte3;
        u16 __m2c_unaligned_half4;
        u8 __m2c_unaligned_byte6;
        u8 __m2c_unaligned_byte7;
    } pifRow;
    int channel;

    for (channel = 0; channel < __osMaxControllers; channel++, pifSrc += 8, padOut++) {
        pifRow = *(struct __m2c_unaligned_input *)pifSrc;
        padOut->__m2c_unaligned_byte4 = (pifRow.__m2c_unaligned_byte2 & 0xC0) >> 4;
        if (padOut->__m2c_unaligned_byte4 == 0) {
            padOut->__m2c_unaligned_half0 = pifRow.__m2c_unaligned_half4;
            padOut->__m2c_unaligned_byte2 = pifRow.__m2c_unaligned_byte6;
            padOut->__m2c_unaligned_byte3 = pifRow.__m2c_unaligned_byte7;
        }
    }
}
