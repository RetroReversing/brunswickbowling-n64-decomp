#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

s32 calcPlacePoints();
extern char playerNames[];
extern u8 playerOrder;
extern char pointsConfigTable[];

/* Looks up player playerId: stores its slot index in *slotIndex (by searching playerOrder)
 * and a pointer to its 0x5C-byte record in *recOut, then copies the record's fields to the
 * output pointers. */
void func_80030B14(void *game, s32 playerId, u16 *slotIndex, void **recOut, s16 *outByte3E,
                      s16 *outDiff, s16 *outByte3F, s16 *outByte40, s16 *outByte41,
                      u16 *outScore, s32 *outLookup, s32 *outValue28) {
    u16 slot;
    u16 score;
    void *rec;
    char *__base_D_8008B130;

    *slotIndex = 0;
    if (playerOrder != playerId) {
        do {
            slot = *slotIndex + 1;
            *slotIndex = slot;
        } while (*(u8 *)((u32)&playerOrder + (s16)slot) != playerId);
    }
    rec = (void *)((u32)playerNames + (u32)playerId * 0x5C);
    *recOut = rec;
    *outByte3E = (s16) M2C_FIELD(rec, u8 *, 0x3E);
    score = M2C_FIELD(rec, u16 *, 0x3C);
    *outScore = score;
    *outDiff = M2C_FIELD(rec, u16 *, 0x38) - score;
    *outByte3F = (s16) M2C_FIELD(rec, u8 *, 0x3F);
    *outByte40 = (s16) M2C_FIELD(rec, u8 *, 0x40);
    *outByte41 = (s16) M2C_FIELD(rec, u8 *, 0x41);
    __base_D_8008B130 = pointsConfigTable;
    *outLookup = calcPlacePoints((s16) *slotIndex, *(s32 *)((u32)__base_D_8008B130 + (u32)M2C_FIELD(game, s32 *, 0x28) * 0x1C + 0x10));
    *outValue28 = M2C_FIELD(rec, s32 *, 0x28);
}
