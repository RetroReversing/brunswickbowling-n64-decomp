#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct S8CA48 {
    u8 pad00[0x34];
    s32 pos_z;
    s32 pos_y;
    u8 pad3C[0x44];
    s32 base_x;
    u8 pad84[4];
    s32 base_z;
    s32 base_y;
    u8 pad90[0x12];
    s16 dirty_y;
    s16 dirty_z;
} S8CA48;

/* Reads a 6-byte packed position record from the data stream. The x, y and z values are 16-bit offsets from base_x, base_y and base_z. Marks y and z dirty, stores the new y and z, and returns the new x. */
s32 func_8005E4F4(S8CA48 *obj, u8 *data)
{
    s32 x, y, xLow, yHigh, yLow, zHigh, zLow;

    x = *data++;
    xLow = *data++;
    yHigh = *data++;
    yLow = *data++;
    obj->dirty_y = 1;
    y = yHigh << 8;
    y += yLow;
    obj->pos_y = obj->base_y + y;
    zHigh = *data++;
    zLow = *data++;
    y = zHigh << 8;
    y += zLow;
    obj->dirty_z = 1;
    obj->pos_z = obj->base_z + y;
    x <<= 8;
    x += xLow;
    return obj->base_x + x;
}
