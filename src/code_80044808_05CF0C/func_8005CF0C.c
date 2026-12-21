#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Steps a voice's volume envelope toward its target: advances the position by 0x100, moves the level up or down by the carried fraction, and stops at 0x7F or 0 */
void func_8005CF0C(void *voice)
{
    u32 phase;
    u32 fracRem;
    u32 underflow;
    u32 atZero;
    u8 stepRate;

    stepRate = *((u8 *) (((s8 *) voice) + 0xD4));
    do
    {
        phase = *((u8 *) (((s8 *) voice) + 0xD9)) + stepRate;
        *((s32 *) (((s8 *) voice) + 0x94)) = *((s32 *) (((s8 *) voice) + 0x94)) + 0x100;
        if (phase < 0x40)
        {
            *((u8 *) (((s8 *) voice) + 0xD9)) = phase;
        }
        else
        {
            fracRem = phase & 0x3F;
            phase = phase >> 6;
            *((u8 *) (((s8 *) voice) + 0xD9)) = fracRem;
            if (*((u8 *) (((s8 *) voice) + 0xDA)) == 0)
            {
                u32 level = *((u8 *) (((s8 *) voice) + 0xBD)) + phase;
                *((u8 *) (((s8 *) voice) + 0xBD)) = level;
                level = level & 0xFF;
                if (level >= 0x80)
                {
                    *((u8 *) (((s8 *) voice) + 0xBD)) = 0x7F;
                    *((u8 *) (((s8 *) voice) + 0xDA)) = 1;
                }
            }
            else
            {
                u32 level = *((u8 *) (((s8 *) voice) + 0xBD)) - phase;
                *((u8 *) (((s8 *) voice) + 0xBD)) = level;
                level = level & 0xFF;
                underflow = level >= 0x80;
                atZero = level == 0;
                if (underflow | atZero)
                {
                    *((u8 *) (((s8 *) voice) + 0xBD)) = 0;
                    *((u8 *) (((s8 *) voice) + 0xDA)) = 0;
                }
            }
        }
    }
    while (*((s32 *) (((s8 *) voice) + 0x94)) - *((s32 *) (((s8 *) voice) + 0xC)) < 0);
}
