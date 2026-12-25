typedef struct {
    s16 delta;
    s16 index;
    void (*fn)();
} VEntry;
typedef struct {
    u8 pad[8];
    VEntry reset;
} BlockVtbl;
typedef struct {
    void *data;
    BlockVtbl *vtbl;
} Block;

extern Block spareSlotTable;
extern char sentinelNode[];
extern char soundSetupPanel[];
s32 isSmallBlockModified();
s32 applyAudioSettings();
s32 handleListMenuMessage();
s32 setObjectPos(void *, float, float, float);

/* Handles sound setup menu messages. 0x20B resets the settings block and applies it, then hides the panel. 0x209 and 0x20A apply the settings and clear the menu's pending pointer if the block is unchanged. Everything else goes to the list menu handler. */
void handleSoundSetupMessage(void *menu, u8 arg1, s32 msg, s32 msgParam) {
    switch (msg) {
    case 0x20B:
        spareSlotTable.vtbl->reset.fn((u8 *)&spareSlotTable + spareSlotTable.vtbl->reset.delta, spareSlotTable.data, &spareSlotTable);
        applyAudioSettings(&spareSlotTable);
        setObjectPos(soundSetupPanel, 0.0f, 0.0f, 0.0f);
        break;
    case 0x209:
    case 0x20A:
        applyAudioSettings(&spareSlotTable);
        if (isSmallBlockModified(&spareSlotTable) == 0) {
            *(void **)((u8 *)menu + 0x34) = sentinelNode;
        }
        setObjectPos(soundSetupPanel, 0.0f, 0.0f, 0.0f);
        break;
    }
    handleListMenuMessage(menu, arg1, msg, msgParam);
}
