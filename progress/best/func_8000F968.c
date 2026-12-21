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

extern s32 blinkFrameCount;
extern s32 D_8007B214;
extern s32 D_8007BB04;
extern s32 workBuffer;
extern u16 D_80099140;

typedef struct { unsigned char pad[4]; int value; } __repair_field_4;
void func_8000F968(void) {
    s32 *__base_D_8007B210;
  char *__repair_entry___repair_addr;
char *__repair_addr;

    s32 temp_a3;
    s32 var_t1;
    void *var_a1;
    void *var_a2;
    u16 *d_8007bb04_base;

    var_t1 = 1;
    do {
        __repair_entry___repair_addr = __repair_addr;
        var_a1 = (D_80099140 * 0x48) + workBuffer;
        { void *m = var_a1;
        var_a2 = m - 0x48;
        temp_a3 = m - 8;
        d_8007bb04_base = (u16 *)&D_8007BB04;
        __base_D_8007B210 = &blinkFrameCount;
        d_8007bb04_base[(*__base_D_8007B210)] = D_80099140;
        ((u16 *) &D_8007B214)[(*__base_D_8007B210)] = 0x10;
__repair_addr = (char *)((s8 *)m + 0);

loop_2:
        (*(s32 *)(__repair_entry___repair_addr)) = (s32) (*(const s32 *)((s8 *)var_a2 + 0));
        ((__repair_field_4 *)m)->value = (s32) (*(const s32 *)((s8 *)var_a2 + 4));
        }
        (*(s32 *)((s8 *)var_a1 + 8)) = (s32) (*(const s32 *)((s8 *)var_a2 + 8));
        (*(s32 *)((s8 *)var_a1 + 0xC)) = (s32) (*(const s32 *)((s8 *)var_a2 + 0xC));
        do { var_a2 += 0x10; } while (0);
        var_a1 += 0x10;
        if (var_a2 != temp_a3) {
            goto loop_2;
        }
        var_t1 += 1;
        do { (*(s32 *)((s8 *)var_a1 + 0)) = (s32) (*(const s32 *)((s8 *)var_a2 + 0));
        ((__repair_field_4 *)var_a1)->value = (s32) (*(const s32 *)((s8 *)var_a2 + 4)); } while (0);
        { s32 old, add, sum; do { old = D_80099140; } while (0);add = 1;sum = old + add;D_80099140 = sum; }
        (char *)__base_D_8007B210 += 1;
    } while (var_t1 < 4);
}
