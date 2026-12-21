#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern int D_800890CC;
s32 resetPlayerTables();
s32 initOptionMenu();
s32 menuAddItem();
s32 defaultMessageHandler();
extern char strYes[];
extern char strNo[];
extern s32 currentPlayer;
extern char playerNameTable[];
extern char confirmMenu[];
extern char D_80089890[];
extern s32 currentFrame;
extern s32 onConfirmYes;

typedef struct { unsigned char head[0x4C]; int field; } __repair_view4C_s32;
/* On message 0x20B, opens the Yes/No confirm menu if a player or flag is set; otherwise resets state and defers to the default handler. */ s32 func_8001CA38(s32 self, u8 input, s32 msg, s32 param) {
    char *__base_D_80081AD0;
    s32 needsConfirm;

    if (msg == 0x20B) {
        needsConfirm = 0;
        __base_D_80081AD0 = playerNameTable;
        if ((M2C_FIELD(*(s32 *)((currentPlayer * 4) + __base_D_80081AD0), s8 *, 0x2F) != 0) || (currentFrame != 0)) {
            needsConfirm = 1;
        }
        if (needsConfirm != 0) {
            (((__repair_view4C_s32 *)&confirmMenu)->field) = 0;
            initOptionMenu(confirmMenu, D_80089890);
            menuAddItem(confirmMenu, 0x20A, strYes, &onConfirmYes);
            menuAddItem(confirmMenu, 0x20B, strNo, NULL);
            return 0;
        }
        resetPlayerTables(0);
        goto block_7;
    }
block_7:
    return defaultMessageHandler(self, input, msg, param);
}

