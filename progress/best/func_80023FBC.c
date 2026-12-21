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

s32 setActiveObject(void **, void *, s32);    /* extern */
s32 queueItem(s32 *, s32);              /* extern */
s32 queueSequenceNode(s32 *, s32);          /* extern */
s32 forwardToTarget(s32 *, s32);          /* extern */
s32 startVoiceRequest(s32 *, s32);          /* extern */
extern void *tempoEventObj;
extern s32 D_80082F78;
extern s32 D_8008C894;
extern s32 sharedVoiceRequest;

s32 func_80023FBC(void *arg0, s32 arg1, s32 arg2) {
    void *sp10_1;
    void *sp10_2;
    void *sp10_3;
    void *sp10_4;
    void *sp18;
    void *sp20;
    void *sp28;
    void *sp30;
    s32 temp_a1;
    void *temp_a0;
    void *temp_v0_2;
    void *temp_v1;

    switch (arg2) {
    case 0x20B:
        startVoiceRequest(&sharedVoiceRequest, 1);
        forwardToTarget(&D_80082F78, 0);

        queueSequenceNode(&D_80082F78, 0);
        return 0;
    case 0x209:
    case 0x20A:
        startVoiceRequest(&D_8008C894, 1);
        forwardToTarget(&D_80082F78, 0);
        temp_a1 = (*(s32 *)((s8 *)arg0 + 0x34));
        if (temp_a1 != 0) {
            do { queueItem(&D_80082F78, temp_a1); } while (0);
        }
        {
queueSequenceNode(&D_80082F78, 0);
return 0;
}
    case 0x20F:
        sp10_3 = (*(void **)((s8 *)tempoEventObj + 4));
        sp10_1 = tempoEventObj;
        do { sp18 = tempoEventObj; } while (0);
        sp10_2 = sp10_3;
        temp_a0 = (*(void **)((s8 *)arg0 + 8));
        sp20 = temp_a0;
        if (tempoEventObj == temp_a0) {
            sp28 = sp10_3;
            sp10_2 = (*(void **)((s8 *)sp10_3 + 4));
        }

        do { setActiveObject(&tempoEventObj, sp10_2, 1); } while (0);
        return 0;
    case 0x210:
        sp10_3 = tempoEventObj;
        do { temp_v1 = (*(void **)((s8 *)tempoEventObj + 0)); } while (0);
        sp10_4 = temp_v1;
        sp20 = arg0 + 8;
        sp18 = sp20;
        if (temp_v1 == sp20) {
            temp_v0_2 = (*(void **)((s8 *)arg0 + 8));
            sp30 = temp_v0_2;
            sp10_4 = temp_v0_2;
        }
        {
setActiveObject(&tempoEventObj, sp10_4, 1);
return 0;
}
    default:
        return 1;
    }
}
