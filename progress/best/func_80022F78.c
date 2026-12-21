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

extern int spareSlotTable;
s32 setActiveObject();
s32 applyAudioSettings();
s32 removeNodeAndDrainList();
extern void *tempoEventObj;
extern u8 D_80089860;

s32 func_80022F78(void *arg0, s32 arg1, s32 arg2) {
char *__repair_addr;

    s32 __p_tail = arg0;
    void *sp10;
    void *sp18;
    void *sp20;
    void *sp28;
    void *sp30;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    if ((arg1 & 0xFF) == D_80089860) {
        switch (arg2) {
__repair_addr = (char *)(*(s32 *)(void * *)((*(&spareSlotTable)) + 4));

        case 0x20B:
            M2C_FIELD(*(s32 *)(void * *)((*(&spareSlotTable)) + 4), s32 (**)(void *, s32, s32 *), 0xC)(M2C_FIELD(__repair_addr, s16 *, 8) + (s8 *)(&spareSlotTable), (*(&spareSlotTable)), (&spareSlotTable));
            applyAudioSettings((&spareSlotTable));
            removeNodeAndDrainList(arg0, 1);
            break;
        case 0x209:
        case 0x20A:
            applyAudioSettings((&spareSlotTable));
            removeNodeAndDrainList(arg0, 1);
            break;
        case 0x20F:
            do
            {
              temp_a1 = M2C_FIELD(tempoEventObj, void **, 4);
            }
            while (0);
            sp18 = tempoEventObj;
            sp10 = tempoEventObj;
            sp10 = temp_a1;
            do { temp_a0 = M2C_FIELD(arg0, void **, 8); } while (0);
            sp20 = temp_a0;
            if (tempoEventObj == temp_a0) {
                sp28 = temp_a1;
                sp10 = M2C_FIELD(temp_a1, void **, 4);
            }
block_11:
            setActiveObject(&tempoEventObj, sp10, 1);
            break;
        case 0x210:
            sp10 = tempoEventObj;
            temp_v1 = M2C_FIELD(tempoEventObj, void **, 0);
            temp_v0 = arg0 + 8;
            sp18 = temp_v0;
            sp10 = temp_v1;
            if (temp_v1 == temp_v0) {
                temp_v0_2 = M2C_FIELD(arg0, void **, 8);
                sp30 = temp_v0_2;
                sp10 = temp_v0_2;
            }
            {
            setActiveObject(&tempoEventObj, sp10, 1);break;}
        }
    }
    return 0;
}
