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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 setTempoEventLayout();
s32 initMenuRecord();
s32 func_80023634();
extern s32 D_80074CD8;
extern s32 currentPlayer;
extern u8 D_8007F631;
extern s32 playerNameTable;
extern s32 tempoEventTable;
extern s32 D_80083160;
extern s32 D_80083210;
extern s32 D_800833B0;
extern s32 D_8008B044;
extern s32 currentFrame;

typedef struct { unsigned char pad[64]; int value; } __repair_field_40;
void func_8001C920(s32 arg0) {
    s32 *__base_D_80081AD0;
    s32 var_a1;
    void *temp_a0;


    var_a1 = 0x10;
    if ((u8) D_8007F631 < 7U) {
        var_a1 = 9;
    }
    (*(s32 *)((s8 *)D_80083160 + 0x1C)) = var_a1;
    initMenuRecord(arg0);
    var_a1 = 0;
    __base_D_80081AD0 = &playerNameTable;
    if (((*(s8 *)((s8 *)(((__base_D_80081AD0))[currentPlayer]) + 0x2F)) != 0) || (currentFrame != 0)) {
        var_a1 = 1;
    }
    if (var_a1 != 0) {
        func_80023634(arg0, &D_80074CD8, &D_80083160, 3, (&D_800833B0), 0);
        (((__repair_field_40 *)tempoEventTable)->value) = 2;
        temp_a0 = tempoEventTable + 0x4C;
    } else {
        func_80023634(arg0, &D_80074CD8, &D_80083160, 3, (&D_80083210), 0);
        (((__repair_field_40 *)tempoEventTable)->value) = 2;
        temp_a0 = tempoEventTable + 0x4C;
    }
    (((__repair_field_40 *)temp_a0)->value) = 2;
    if ((u8) D_8007F631 < 7U) {
        setTempoEventLayout(temp_a0, &D_8008B044, -1, -1, 2);
    }
}
