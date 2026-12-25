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

M2C_UNK allocScoreBuffers();                            /* extern */
M2C_UNK initScoreNodePool(M2C_UNK);                     /* extern */
s32 allocDataBlock(M2C_UNK);                         /* extern */
M2C_UNK initScoreEntryPool(M2C_UNK);                     /* extern */
M2C_UNK setupDisplay(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK initSpritePoolAndView(M2C_UNK);                     /* extern */
M2C_UNK initScoreDisplay(M2C_UNK);                     /* extern */
M2C_UNK loadRomRecordTable(s32, M2C_UNK);                /* extern */
M2C_UNK initDrawQueue();                            /* extern */
M2C_UNK appendRecord(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 fallbackDataBuf;
extern M2C_UNK drawMenuTextRecords;

/* Sets up the scene's displays and score, then loads its record table into a heap block, or the fallback buffer if the heap is full. */ void func_80046730(u16 sceneId, u16 sceneMode, M2C_UNK sceneParam, M2C_UNK sceneFlags) {
    M2C_UNK dataSize;
    s32 dataBlock;
    s32 dataBuf;

    initScoreNodePool(0x100);
    initScoreEntryPool(0x40);
    setupDisplay(sceneId, sceneMode, sceneParam, sceneFlags);
    initSpritePoolAndView(1);
    initScoreDisplay(8);
    allocScoreBuffers();
    initDrawQueue();
    appendRecord(&drawMenuTextRecords, 0, 1);
    appendRecord(&drawMenuTextRecords, 1, 1);
    appendRecord(&drawMenuTextRecords, 2, 1);
    appendRecord(&drawMenuTextRecords, 3, 1);
    dataBlock = allocDataBlock(0x3D090);
    dataBuf = dataBlock;
    if (dataBlock == 0) {
        dataSize = 0x4B000;
        dataBuf = fallbackDataBuf;
      loadRomRecordTable(dataBuf, dataSize);
    } else {
        dataSize = 0x3D090;
      loadRomRecordTable(dataBuf, dataSize);
    }
}

