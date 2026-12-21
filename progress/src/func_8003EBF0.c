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

s32 initSprite(s32 *, s32, s32 *, s32); /* extern */
s32 initControlSetSprite();                            /* extern */
extern s32 spriteTag;
extern s32 controlSetSprite;

typedef struct { u8 pad[0x28]; struct { u8 b[0x4]; } r[1]; } func_8003EBF0_view1;
void func_8003EBF0(s32 *arg0, s32 arg1) {
  s32 temp;
  s32 *temp2;
    do { temp = *arg0; } while (0);
    if (temp != 4) {
        initControlSetSprite(arg0, arg1);
    }
    temp2 = (s32 *)((s32)arg0 + arg1 * 4);
    initSprite(&controlSetSprite, (*(s32 *)((s8 *)temp2 + 0x28)), &spriteTag, 0);
}
