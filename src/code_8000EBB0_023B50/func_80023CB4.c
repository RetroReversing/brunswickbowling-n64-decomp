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

M2C_UNK queueRecordDraw(s32);                         /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK moreString;
extern M2C_UNK assignControllerText;

/* Draws the "More..." scroll markers for a list menu: the top marker when the list is scrolled
 * down, the bottom marker when items remain below the visible window. */
void func_80023CB4(void *menu) {
    s32 viewSize;
    s32 scrollOffset;
    void *owner;
    void *owner2;
    s32 itemCount;
    s32 itemCount2;

    if ((M2C_FIELD(menu, s32 *, 0x18) == 0) && (M2C_FIELD(menu, s32 *, 0x28) == 0)) {
        do { owner = M2C_FIELD(menu, void **, 0x10); } while (0);
        viewSize = M2C_FIELD(menu, s16 *, 0x4A);
        if (M2C_FIELD(owner, s32 (**)(void *), 0x74)(menu + M2C_FIELD(owner, s16 *, 0x70)) < viewSize) {
            if (M2C_FIELD(menu, s16 *, 0x4C) != 0) {
                queueRecordDraw(M2C_FIELD(menu, s32 *, 0x3C));
                drawTextLine(&assignControllerText, 5, 0, 0x38, 0x3F, &moreString);
            }
            do { owner2 = M2C_FIELD(menu, void **, 0x10); } while (0);
            scrollOffset = M2C_FIELD(menu, s16 *, 0x4C);
            if ((scrollOffset + M2C_FIELD(owner2, s32 (**)(void *), 0x74)(menu + M2C_FIELD(owner2, s16 *, 0x70))) < M2C_FIELD(menu, s16 *, 0x4A)) {
                queueRecordDraw(M2C_FIELD(menu, s32 *, 0x40));
                drawTextLine(&assignControllerText, 5, 0, 0x38, 0xBC, &moreString);
            }
        }
    }
}
