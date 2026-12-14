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
extern f32 D_80079B60;
extern M2C_UNK D_8009C690;
extern f32 D_8009C710[];
extern f32 D_8009C714[];
extern f32 D_8009C718;
extern f32 D_8009C71C;
void func_80048324(f32 arg0, f32 arg1, f32 arg2, f32 *arg3_in, f32 *arg4, f32 *arg5) {
  f32 * arg3;
    f32 temp_copy;
    M2C_UNK *__base_D_8009C690 = &D_8009C690;
  arg3 = arg3_in;
  arg3_in = 0;
    f32 p00 = M2C_FIELD(__base_D_8009C690, f32 *, 0x00) * arg0;
    f32 p01 = M2C_FIELD(__base_D_8009C690, f32 *, 0x10) * arg1;
    f32 p02 = M2C_FIELD(__base_D_8009C690, f32 *, 0x20) * arg2;
    f32 p10 = M2C_FIELD(__base_D_8009C690, f32 *, 0x04) * arg0;
    f32 p11 = M2C_FIELD(__base_D_8009C690, f32 *, 0x14) * arg1;
    f32 p12 = M2C_FIELD(__base_D_8009C690, f32 *, 0x24) * arg2;
    f32 p20 = M2C_FIELD(__base_D_8009C690, f32 *, 0x08) * arg0;
    f32 p21 = M2C_FIELD(__base_D_8009C690, f32 *, 0x18) * arg1;
    f32 p22 = M2C_FIELD(__base_D_8009C690, f32 *, 0x28) * arg2;
    f32 p30 = M2C_FIELD(__base_D_8009C690, f32 *, 0x0C) * arg0;
    f32 p31 = M2C_FIELD(__base_D_8009C690, f32 *, 0x1C) * arg1;
    f32 p32 = M2C_FIELD(__base_D_8009C690, f32 *, 0x2C) * arg2;
    f32 y = p12 + (p10 + p11) + M2C_FIELD(__base_D_8009C690, f32 *, 0x34);
    f32 z = p22 + (p20 + p21) + M2C_FIELD(__base_D_8009C690, f32 *, 0x38);
    f32 w = p30 + p31 + p32 + M2C_FIELD(__base_D_8009C690, f32 *, 0x3C);
    f32 x = p00 + p01 + p02 + M2C_FIELD(__base_D_8009C690, f32 *, 0x30);
    if (w != 0.0f) {
{
        *arg5 = z / w;
        *arg3 = D_8009C718 + (x / w * D_8009C710[0]);
        *arg4 = (y / w * D_8009C714[0]) + D_8009C71C;
}
} else {
        temp_copy = 10.0f;
        *arg5 = *arg3 = 10.0f;
        *arg4 = temp_copy;
    }
}
