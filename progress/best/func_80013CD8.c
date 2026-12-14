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

extern unsigned short D_8008BEA0;
extern short D_8008BEA2;
s32 func_80037310();
s32 func_8003732C();
s32 func_80039738();
s32 sprintfToBuffer();
extern char D_80073D70[];
extern s32 D_80082780;
extern char D_8008BE90[];
extern char D_8008CF28[];
extern volatile s32 D_8008D8E8;

typedef struct { unsigned char pad_0[20]; int field_14; short field_18; unsigned short field_1A; unsigned char pad_1C[12]; int field_28; int field_2C; unsigned char pad_30[4]; void * field_34; unsigned char pad_38[2]; unsigned short field_3A; } __repair_record_arg0;
typedef struct { unsigned char head[0x10]; unsigned short field; } __repair_view10_u16;
void func_80013CD8(void *arg0) {
  s32 sentinel_neg0 = -1;
int __repair_constant = 2;

    char sp18[0x80];
    s32 *sp98;
    s32 var_a1;
    s32 var_a1_2;
    s32 temp_s1;
    s32 temp_v0_2;
    void **temp_v1;
    void *temp_v0_3;


    loop_goto_1:
    {
 temp_s1 = ((__repair_record_arg0*)arg0)->field_18;
    if ((((__repair_record_arg0*)arg0)->field_28) != sentinel_neg0) {
        D_8008D8E8 = (((__repair_record_arg0*)arg0)->field_28);
        temp_v0_2 = (D_8008D8E8);
        ((__repair_record_arg0*)arg0)->field_2C = temp_v0_2;
        func_8003732C(D_8008BE90, (((__repair_record_arg0*)arg0)->field_28));
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if (D_80082780 == arg0) {
        {
          __typeof__(((s16) (((__repair_record_arg0*)arg0)->field_1A + 2)) + 0) callArg = (s16) (((__repair_record_arg0*)arg0)->field_1A + 2);
          { char *base = (char *)&D_8008BE90; *(short *)(base + 0x12) = callArg; (((__repair_view10_u16 *)base)->field) = (u16) ((__repair_record_arg0*)arg0)->field_18; }
          
        }
        func_80037310(D_8008BE90);
    }
    sprintfToBuffer(sp18, D_80073D70, ((__repair_record_arg0*)arg0)->field_14);
    var_a1 = 7;
    if (D_80082780 == arg0) {
        var_a1 = __repair_constant;
    }
    do { func_80039738(D_8008CF28, var_a1, 0, (s16) (temp_s1 + 0x10), (s32) (s16) ((__repair_record_arg0*)arg0)->field_1A, sp18); } while (0);
    temp_v1 = ((__repair_record_arg0*)arg0)->field_34;
    temp_v0_3 = *temp_v1;
    M2C_FIELD(temp_v0_3, s32 (**)(void *, s32 **), 0x14)((((__repair_record_arg0*)arg0)->field_34) + M2C_FIELD(temp_v0_3, s16 *, 0x10), &sp98);
    var_a1_2 = 5;
    if (D_80082780 == arg0) {
        var_a1_2 = __repair_constant;
    }
    func_80039738(D_8008CF28, var_a1_2, 2, (s16) ((u16) ((__repair_record_arg0*)arg0)->field_18 + ((__repair_record_arg0*)arg0)->field_3A), (s32) (s16) ((__repair_record_arg0*)arg0)->field_1A, sp98);
    if (((__repair_record_arg0*)arg0)->field_28 != sentinel_neg0) {
        D_8008D8E8 = ((__repair_record_arg0*)arg0)->field_2C;
    }
}
