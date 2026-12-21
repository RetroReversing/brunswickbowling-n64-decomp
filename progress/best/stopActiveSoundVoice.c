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

s32 freeVoiceRecord();
extern char gameState[];
extern char soundVoiceRequest[];
extern u8 soundVariantPlaying;

void stopActiveSoundVoice(void *arg0) {
    char *__base_D_8008BA90;
    s32 *sp10;
    s32 *sp18;
    s32 *temp_a0;
    s32 *var_v0;
    s32 var_a1;
    s32 temp;

    if (soundVariantPlaying != 0) {
        freeVoiceRecord(soundVoiceRequest);
        __base_D_8008BA90 = gameState;
        do { do { temp_a0 = __base_D_8008BA90 + 8; } while (0); } while (0);
        (*(s8 *)((s8 *)arg0 + 0x14)) = 0;
        (*(s8 *)((s8 *)arg0 + 0x15)) = 0;
        do
        {
          var_v0 = (*(s32 **)((s8 *)__base_D_8008BA90 + 8));
        }
        while (0);
        sp10 = var_v0;
        var_a1 = 1;
soundVariantPlaying = 0;
loop_2:
        sp18 = temp_a0;
        { s8 *__loop_base = (s8 *)arg0 + 0;
    if (sp10 != temp_a0) {
            if (sp10 != arg0) {
                s32 *var_v0_a1;
                temp = *sp10;
                var_v0_a1 = temp;
                sp18 = sp10;
                sp10 = var_v0_a1; goto loop_2;
            }
        } else {
            var_a1 = 0;
        }
        if (var_a1 != 0) {
            (*(void ***)((s8 *)(*(void **)(__loop_base)) + 4)) = (void **) (*(void ***)((s8 *)arg0 + 4));
            *(*(void ***)((s8 *)arg0 + 4)) = (*(void **)(__loop_base));
        }
    }
}
 }
