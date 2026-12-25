typedef s32 M2C_UNK;

void setPlayerName(void *, void *);
void removeNameChar(void *, s32);
void unlinkListNodeAlt(void *);
s32 insertNameChar(void *, u8, u32);
M2C_UNK startVoiceRequest(M2C_UNK *, M2C_UNK);
u32 stringLength(s32);
extern M2C_UNK D_8008C864;
extern M2C_UNK D_8008C87C;
extern M2C_UNK D_8008C894;
extern M2C_UNK D_8008C8AC;
extern M2C_UNK sharedVoiceRequest;
extern s8 D_8008E9A0;
extern u8 nameCharTable[];

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x100];
    s32 m118;
} NameEntry;

/* Handles a name-entry keypad message: the cursor moves over a 10-column grid of 40 characters, 0x20A inserts the highlighted character, 0x216 deletes the last one, 0x20B accepts the name and 0x215 cancels. Returns 0 if the message was handled, 1 otherwise. */
s32 handleNameEntryKey(void *entry, s32 unused1, s32 msg) {
    s32 sp10;
    void *temp_v1;
    s32 temp_v1_2_0x20E;
    s32 temp_v1_2_0x20F;
    s32 temp_v0_2;
    s32 temp_a1;

    temp_v1 = ((NameEntry *) entry)->m14;
    (*(void (**)(void *, s32 *))(*(u8 **)temp_v1 + 0x14))((u8 *) temp_v1 + *(s16 *)(*(u8 **)temp_v1 + 0x10), &sp10);
    switch (msg) {
    case 0x20B:
        D_8008E9A0 = 0;
        setPlayerName(((NameEntry *) entry)->m14, (u8 *) entry + 0x18);
        unlinkListNodeAlt(entry);
        startVoiceRequest(&sharedVoiceRequest, 1);
        return 0;
    case 0x20E:
        temp_v1_2_0x20E = ((NameEntry *) entry)->m118;
        if (temp_v1_2_0x20E % 10 == 0) {
            ((NameEntry *) entry)->m118 = temp_v1_2_0x20E + 9;
        } else {
            ((NameEntry *) entry)->m118 = temp_v1_2_0x20E - 1;
        }
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x20D:
        temp_a1 = ((NameEntry *) entry)->m118;
        if (temp_a1 + 1 == ((temp_a1 + 1) / 10) * 10) {
            ((NameEntry *) entry)->m118 = temp_a1 - 9;
        } else {
            ((NameEntry *) entry)->m118 = temp_a1 + 1;
        }
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x20F:
        temp_v1_2_0x20F = ((NameEntry *) entry)->m118;
        temp_v0_2 = temp_v1_2_0x20F - 10;
        ((NameEntry *) entry)->m118 = temp_v0_2;
        if (temp_v0_2 < 0) {
            ((NameEntry *) entry)->m118 = temp_v1_2_0x20F + 30;
        }
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x210:
        ((NameEntry *) entry)->m118 = (((NameEntry *) entry)->m118 + 10) % 40;
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x216:
        if (stringLength(sp10) != 0) {
            removeNameChar(((NameEntry *) entry)->m14, stringLength(sp10) - 1);
            startVoiceRequest(&D_8008C864, 1);
        } else {
            startVoiceRequest(&D_8008C8AC, 1);
        }
        return 0;
    case 0x20A:
        if (stringLength(sp10) < 7) {
            if (insertNameChar(((NameEntry *) entry)->m14, nameCharTable[((NameEntry *) entry)->m118], stringLength(sp10)) != 0) {
                startVoiceRequest(&D_8008C864, 1);
                return 0;
            }
        }
        startVoiceRequest(&D_8008C8AC, 1);
        return 0;
    case 0x215:
        D_8008E9A0 = 0;
        unlinkListNodeAlt(entry);
        startVoiceRequest(&D_8008C894, 1);
        return 0;
    default:
        return 1;
    }
}
