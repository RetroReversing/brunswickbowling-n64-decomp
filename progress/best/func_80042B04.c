extern int D_800A202C;
extern char D_8009CBC0[];
extern s32 gfxBufferIndex;
extern char spTaskState[];

typedef struct { f32 x, y, z; } F32x3;
void func_80042B04(void) {
    s32 *src;
    s32 *dst;
    s32 i;
    s32 *end;

    while (1) {
        if (D_800A202C != 0) {
        } else {
            break;
        }
    }
    do { dst = *(s32 **)(D_8009CBC0 + (gfxBufferIndex * 4)); src = *(s32 **)(D_8009CBC0 + ((gfxBufferIndex ^ 1) * 4)); } while (0);
    while (src != (end = (s32 *)((u8 *)src + 0x4B000))) {
        {
          __typeof__((src[3]) + 0) callArg = src[3];
          *(F32x3 *)&dst[0] = *(F32x3 *)&src[0];
          dst[3] = callArg;
        }
        do { src += 4; dst += 4; } while (0);
    }
    i = 0;
    (void)i;
}
