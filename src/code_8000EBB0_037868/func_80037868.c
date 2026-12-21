#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 waitSpTaskChanges(s32);
s32 setVoiceParamByOwner(s32, s32);
s32 queueSeqBankMessage(s32);
extern char voiceSlotBase[];

/* Waits for the voice in this slot to stop, then sets its level to the average of the slot's two stored levels. */
void func_80037868(void *slot) {
    char *base;
char *__repair_phase_base;
    char *ent;
char *__repair_phase_ent;
    s32 level;

    if (*(s16 *)((char *)slot + 0xE) != -1) {
        base = voiceSlotBase;
        do {
            ent = (void *) ((*(s16 *)((char *)slot + 0xE) * 4) + (s32) base);
        } while (queueSeqBankMessage(*(s32 *)(ent + 0x140)) == 0);
        waitSpTaskChanges(2);
        __repair_phase_base = voiceSlotBase;
        __repair_phase_ent = (void *) ((*(s16 *)((char *)slot + 0xE) * 4) + (s32) __repair_phase_base);
        level = *(s16 *)((char *)slot + 0xA) + *(s16 *)((char *)slot + 0xC);
        setVoiceParamByOwner(*(s32 *)(__repair_phase_ent + 0x140), level / 2);
    }
}
