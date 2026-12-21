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

s32 allocSeqSlotVoice(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 seqDefaultBank;
extern void *voiceBank;
extern void *queuedVoiceBank;

s32 func_8005B600(s32 arg0) {
    s32 temp_v0;
    void *var_a0;

    var_a0 = queuedVoiceBank;
    if (var_a0 == NULL) {
        var_a0 = voiceBank;
        if (var_a0 == NULL) {
            seqDefaultBank = 0;
            return 0;
        }
        goto block_4;
    }
    queuedVoiceBank = NULL;
block_4:
    if (seqDefaultBank == 0) {
        seqDefaultBank = M2C_FIELD(var_a0, s32 *, 0x10);
    }
    temp_v0 = allocSeqSlotVoice(var_a0, arg0, 0x80, 0x80, -1);
    seqDefaultBank = 0;
    return temp_v0;
}
