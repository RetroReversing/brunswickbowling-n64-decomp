/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_8000EC00(s16, s32);                    /* extern */
s32 setRandomSeed(s16);                         /* extern */
s32 randRange(s32);                         /* extern */
s32 pinEntryBlocksTally(s32);                             /* extern */
s32 func_80032870(s32 *);                   /* extern */
extern s32 currentPlayer;
extern s32 playerNameTable;
extern s32 blinkListHead;
extern struct { u8 pad0[0x35C]; s16 unk35C; u16 unk35E; } D_8008B470;

typedef struct { unsigned char pad[104]; int value; } __repair_field_68;
void func_80017D3C(void *arg0) {
    s8 *symBase1 = (s8 *)&blinkListHead;
    int arg0_flag;
    s16 temp_s0_2;
    s32 temp_s0;
    s32 temp_v0_3;
    void **temp_v1;
    
    void *temp_v0;
    void *temp_v0_2;

    temp_v1 = (*(void ***)((s8 *)((&playerNameTable)[currentPlayer]) + 0x44));
    temp_v0 = *temp_v1;
    (*(u16 *)(symBase1 + 0x5AE)) = (*(u16 (**)(void *))((s8 *)temp_v0 + 0x1C))((s8 *)temp_v1 + (*(s16 *)((s8 *)temp_v0 + 0x18)));
    do { arg0_flag = ((__repair_field_68 *)arg0)->value; } while (0);
    if (arg0_flag == 0) {
        do { do { ((__repair_field_68 *)arg0)->value = 1;
        temp_v1 = (*(void ***)((s8 *)((&playerNameTable)[currentPlayer]) + 0x44));
        temp_v0_2 = *temp_v1;
        do { do { temp_v0_3 = pinEntryBlocksTally((*(s32 (**)(void *, s32, void **))((s8 *)((void *)(*((void **)((*(void ***)((s8 *)(*(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable)) + 0x44)))))) + 0x44))(((void **)((*(void ***)((s8 *)(*(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable)) + 0x44)))) + (*(s16 *)((s8 *)((void *)(*((void **)((*(void ***)((s8 *)(*(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable)) + 0x44)))))) + 0x40)), (*(s32 (**)(void *))((s8 *)temp_v0_2 + 0x3C))((s8 *)temp_v1 + (*(s16 *)((s8 *)temp_v0_2 + 0x38))) - 1, ((void **)((*(void ***)((s8 *)(*(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable)) + 0x44)))))); } while (0); } while (0);
        if (temp_v0_3 != 0) {
            do { (D_8008B470.unk35E) = (u16) (*(u16 *)(symBase1 + 0x5AE));
            temp_s0 = randRange(0x40);
            temp_s0_2 = (temp_s0 << 8) + randRange(0x100);
            setRandomSeed(temp_s0_2); } while (0);
            (D_8008B470.unk35C) = temp_s0_2;
        } } while (0);
        func_8000EC00((s16) (*(u16 *)(symBase1 + 0x5AE)), temp_v0_3); } while (0);
        func_80032870((void *) &D_8008B470);
    }
}
