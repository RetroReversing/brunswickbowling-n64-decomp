typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u16 width; u16 height; s32 bufferCount; s32 modeIndex; } DisplayMode;
typedef struct { u32 ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent; } ViCommonRegs;
typedef struct { u32 origin, yScale, vStart, vBurst, vIntr; } ViFieldRegs;
typedef struct { u8 type; ViCommonRegs comRegs; ViFieldRegs fldRegs[2]; } ViMode;
typedef struct { s32 pad[8]; u32 m20; s32 pad24; u32 m28; u32 m2C; } Unk80095D90;

extern s32 osTvType;
extern DisplayMode D_80095CDC[];
extern DisplayMode D_80095CF4[];
extern DisplayMode D_80095D24[];
extern DisplayMode D_80095D3C[];
extern DisplayMode D_80095D84;
extern ViMode osViModeTable[];
extern ViMode viModeConfig;
extern s32 D_8009CBDC;
extern f32 D_8009CBC8;
extern f32 D_8009CBD4;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern u16 D_8009CC3C;
extern u16 D_8009CC50;
extern s16 D_8009CC4C;
extern s16 D_8009CC4E;
extern s32 D_8009CC40;
extern s32 D_8009CC44;
extern u32 D_8009CBC0[];
extern s32 scoreHeap;
extern u32 D_8009CC38;
extern Unk80095D90 D_80095D90;
extern u32 *D_8009CC64;
extern Gfx *gfxBufferStart[];
extern s32 gfxBufferIndex;
extern s32 D_8009CD84;
extern s32 D_8009CC48;
extern u32 D_8009CC68[];
extern Gfx *gfxDlCursor;
extern u32 D_8009CD80;

void osViSetMode(void *);
void osViBlack(s32);
void osViSetSpecialFeatures(u32);
void *heapAllocAligned();
void setDisplaySlot(s32);
s32 func_80065110();

s32 setupDisplay(u16 mode, u16 slot, s32 gfxCount, s32 arg3) {
    DisplayMode *entry;
    u32 *block;
    s32 size;
    u32 base;
    s32 temp;

    switch (osTvType) {
    case 0:
        entry = &D_80095D84;
        break;
    case 2:
        if (mode < 4U) {
            entry = &D_80095D3C[mode];
        } else {
            entry = &D_80095D24[mode];
        }
        break;
    case 1:
        if (mode < 4U) {
            entry = &D_80095CF4[mode];
        } else {
            entry = &D_80095CDC[mode];
        }
        break;
    }
    temp = entry->modeIndex;
    viModeConfig = osViModeTable[temp];
    D_8009CBDC = 0;
    if (mode < 4U) {
        D_8009CBC8 = 1.0f;
        D_8009CBD4 = 1.0f;
    } else {
        D_8009CBD4 = 0.5f;
        D_8009CBC8 = 1.0f;
        viModeConfig.comRegs.xScale = D_8009CBC8 * 1024.0f;
        viModeConfig.fldRegs[0].yScale = D_8009CBD4 * 2048.0f;
        viModeConfig.fldRegs[1].yScale = D_8009CBD4 * 2048.0f;
    }
    defaultViewWidth = entry->width * D_8009CBC8;
    defaultViewHeight = entry->height * D_8009CBD4;
    D_8009CC4E = 0;
    D_8009CC4C = 0;
    D_8009CC3C = defaultViewWidth;
    D_8009CC50 = defaultViewHeight;
    osViSetMode(&viModeConfig);
    if (D_8009CC40 == 0) {
        osViBlack(1);
        D_8009CC44 = 2;
    }
    D_8009CC40 = 0;
    osViSetSpecialFeatures(2);

    size = defaultViewWidth * defaultViewHeight * 2;
    block = heapAllocAligned(scoreHeap, size * entry->bufferCount, 0x40);
    if (block == NULL) {
        return 1;
    }
    D_8009CBC0[0] = *block;
    if (entry->bufferCount == 1) {
        D_8009CBC0[1] = D_8009CBC0[0] + defaultViewWidth * 2;
    } else {
        D_8009CBC0[1] = D_8009CBC0[0] + size;
    }
    block = heapAllocAligned(scoreHeap, 0x400, 0x10);
    if (block == NULL) {
        return 1;
    }
    D_8009CC38 = 0x10000;
    D_80095D90.m20 = *block;
    block = heapAllocAligned(scoreHeap, 0x10008, 0x10);
    if (block == NULL) {
        return 1;
    }
    D_80095D90.m28 = *block;
    D_80095D90.m2C = *block + D_8009CC38;
    D_8009CC64 = block;
    block = heapAllocAligned(scoreHeap, gfxCount * 0x10, 0x10);
    if (block == NULL) {
        return 1;
    }
    gfxBufferStart[0] = (Gfx *)*block;
    gfxBufferStart[1] = gfxBufferStart[0] + gfxCount;
    block = heapAllocAligned(scoreHeap, 0xAF00, 0x10);
    if (block == NULL) {
        return 1;
    }
    base = *block;
    gfxBufferIndex = 0;
    D_8009CD84 = 0;
    D_8009CC48 = 0;
    D_8009CC68[0] = base;
    D_8009CC68[1] = D_8009CC68[0] + 0x5780;
    gfxDlCursor = gfxBufferStart[0];
    D_8009CD80 = D_8009CC68[0];
    setDisplaySlot(slot);
    func_80065110();
}
