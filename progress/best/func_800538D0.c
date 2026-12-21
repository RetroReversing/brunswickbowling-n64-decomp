s32 refillStreamBuffer();
s32 copyMemory(s8 *, s8 *, s32);
extern u8 *streamReadPtr;
extern s8 *D_800A3854;
extern s32 streamBufLimit;
extern s32 streamDirectRead;
extern s8 *D_800A3868;
extern s32 D_800A386C;
extern u32 D_800A3880;
extern u32 D_800A3884;

s32 func_800538D0(void) {
    s32 temp_s2;
    s32 var_s2;
    s32 var_s3;
    s8 *temp_v0;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s1;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    s32 old_count;

    var_s1 = D_800A3880;
    var_s0 = D_800A3884;
    var_s3 = D_800A386C;
    temp_s2 = var_s0 & 7;
    var_s0 -= temp_s2;
    var_s1 >>= temp_s2;
    if (var_s0 < 0x10U) {
        do {
            if ((streamDirectRead != 0) || ((old_count = streamBufLimit), (streamBufLimit = old_count - 1, old_count > 0))) {
                temp_v1 = *streamReadPtr;
                do { streamReadPtr += 1; } while (0);
                var_s1 |= temp_v1 << var_s0;
            } else {
                var_s1 |= (refillStreamBuffer() & 0xFF) << var_s0;
            }
            var_s0 += 8;
        } while (var_s0 < 0x10U);
    }
    temp_s2 = var_s1 & 0xFFFF;
    var_s0_2 = var_s0 - 0x10;
    var_s1 = var_s1 >> 0x10;
    if (var_s0_2 < 0x10U) {
        do {
            if ((streamDirectRead != 0) || ((old_count = streamBufLimit), (streamBufLimit = old_count - 1, old_count > 0))) {
                temp_v1_2 = *streamReadPtr;
                do { streamReadPtr += 1; } while (0);
                var_s1 |= temp_v1_2 << var_s0_2;
            } else {
                var_s1 |= (refillStreamBuffer() & 0xFF) << var_s0_2;
            }
            var_s0_2 += 8;
        } while (var_s0_2 < 0x10U);
    }
    if (temp_s2 == (~var_s1 & 0xFFFF)) {
        var_s1 = var_s1 >> 0x10;
        temp_s2 = temp_s2 - 1;
        var_s0_3 = var_s0_2 - 0x10;
        if (temp_s2 != -1) {
            do {
                do { while (var_s0_3 < 8U) {
                    if ((streamDirectRead != 0) || ((old_count = streamBufLimit), (streamBufLimit = old_count - 1, old_count > 0))) {
                        temp_v1_3 = *streamReadPtr;
                        do { streamReadPtr += 1; } while (0);
                        var_s1 |= temp_v1_3 << var_s0_3;
                    } else {
                        var_s1 |= (refillStreamBuffer() & 0xFF) << var_s0_3;
                    }
                    var_s0_3 += 8;
                } } while (0);
                temp_v0 = D_800A3868 + var_s3;
                var_s3 += 1;
                *temp_v0 = (s8) var_s1;
                if (var_s3 == 0x8000) {
                    do { do { copyMemory(D_800A3854, D_800A3868, var_s3); } while (0);
                    D_800A3854 += var_s3; } while (0);
                    var_s3 = 0;
                }
                var_s1 = var_s1 >> 8;
                temp_s2 -= 1;
                var_s0_3 -= 8;
            } while (temp_s2 != -1);
        }
        D_800A386C = var_s3;
        D_800A3880 = var_s1;
        D_800A3884 = var_s0_3;
        return 0;
    }
    return 3;
}
