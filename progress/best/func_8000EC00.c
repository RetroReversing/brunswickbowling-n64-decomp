void normalizeVec3d(s32, void *);
s32 randRange(s32);
void rollRandomDelayTable();
s32 func_8000F784(void);
s32 orthonormalizeFrames(void);
extern f64 D_800731D0;
extern f64 D_800731D8;
extern f64 D_800731E0;
extern f64 D_800731E8;
extern f64 D_80073218;
extern f64 D_80073220;
extern f64 D_80073228;
extern f64 D_80073230;
extern f64 D_80073238;
extern f64 D_80073240;
extern f64 D_80073248;
extern f64 D_80073250;
extern s32 blinkFrameCount;
extern s32 D_8007C404;
extern s32 D_8007C42C;
extern s32 D_8007C4EC;
extern s32 frameRecs;
extern s32 D_8007CCD8;
extern s32 idleTimedOut;
extern u16 D_80099140;
extern u16 D_80099142;
extern s32 jtbl_800731F0[];

extern u8 hudRec[];
void func_8000EC00(s32 arg0, s32 arg1) {
    u8 *var_s0;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 temp_ft0;
    f64 temp_fv1;
    f64 var_fv0;
    f64 var_fv0_2;
    s32 *temp_v0_2;
    s32 *var_s3;
    s32 *var_s6;
    s32 temp_v0;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s7;
    u8 *var_s5;
    f64 temp_copy;

    var_fp = arg0;
    blinkFrameCount = 0;
    D_80099140 = 0;
    idleTimedOut = 0;
    if (arg1 != 0)
    {
        rollRandomDelayTable(hudRec);
    }
    var_s3 = &D_8007C404;
    /*__repair_loop_weight*/do { var_s7 = 0; } while (0);
    var_s0 = (u8 *) &frameRecs;
    var_s6 = jtbl_800731F0;
    var_s5 = (u8 *) &frameRecs + 0x18;
    temp_fs1 = D_800731D0;
    temp_fs2 = D_800731D8;
    temp_fs0 = D_800731E0;
    D_8007CCD8 = arg0 << 0x10;
loop_3:
    temp_v0 = var_fp * 2;
    if ((s32) var_s3 < (s32) (&D_8007C404 + 0x28))
    {
        var_fp = temp_v0;
        if (!(temp_v0 & 0x8000))
        {
            *(s32 *)(var_s0 + 0x48) = 0;
            *var_s3 = 0;
        }
        else
        {
            *(s32 *)(var_s0 + 0x48) = 1;
            *(s32 *)(var_s0 + 0x18) = 0;
            *(s32 *)(var_s0 + 0x1C) = 0;
            *(f64 *)(var_s0 + 0x20) = temp_fs1;
            *(s32 *)(var_s0 + 0x28) = 0;
            *(s32 *)(var_s0 + 0x2C) = 0;
            if (arg1 != 0)
            {
                *(s32 *)(var_s0 + 0x38) = 0;
                *(s32 *)(var_s0 + 0x3C) = 0;
                if (randRange(2) != 0)
                {
                    *(f64 *)(var_s0 + 0x30) = temp_fs0 - ((f64) randRange(0x10) * temp_fs2);
                    if (randRange(2) != 0)
                    {
                        var_fv0 = temp_fs0;
                    }
                    else
                    {
                      var_fv0 = temp_fs1;
                    }
                }
                else
                {
                    if (randRange(2) != 0)
                    {
                        var_fv0_2 = D_800731E8;
                    }
                    else
                    {
                      var_fv0_2 = temp_fs1;
                    }
                    *(f64 *)(var_s0 + 0x30) = var_fv0_2;
                    var_fv0 = temp_fs0 - ((f64) randRange(0x10) * temp_fs2);
                }
                *(f64 *)(var_s0 + 0x40) = var_fv0;
                normalizeVec3d(arg0, var_s5 + 0x18);
            }
            *(s32 *)(var_s0 + 0x50) = 0;
            *(s32 *)(var_s0 + 0x54) = 0;
            *(s32 *)(var_s0 + 0x58) = 0;
            *(s32 *)(var_s0 + 0x5C) = 0;
            *(s32 *)(var_s0 + 0x60) = 0;
            *(s32 *)(var_s0 + 0x64) = 0;
            *(s32 *)(var_s0 + 0x68) = 0;
            *(s32 *)(var_s0 + 0x6C) = 0;
            *(s32 *)(var_s0 + 0x70) = 0;
            *(s32 *)(var_s0 + 0x74) = 0;
            *(s32 *)(var_s0 + 0x78) = 0;
            *(s32 *)(var_s0 + 0x7C) = 0;
            if ((u32) var_s3 < (u32) (&D_8007C404 + 0x28))
            {
                switch (*var_s6)
                {
                case 0:
                    var_s2 = 0;
                    var_s1 = var_s2;
                    break;
                case 1:
                    var_s2 = 1;
                    var_s1 = -1;
                    break;
                case 2:
                    var_s2 = 1;
                    var_s1 = var_s2;
                    break;
                case 3:
                    var_s2 = 2;
                    var_s1 = -2;
                    break;
                case 4:
                    var_s2 = 2;
                    var_s1 = 0;
                    break;
                case 5:
                    var_s2 = 2;
                    var_s1 = var_s2;
                    break;
                case 6:
                    var_s2 = 3;
                    var_s1 = -3;
                    break;
                case 7:
                    var_s2 = 3;
                    var_s1 = -1;
                    break;
                case 8:
                    var_s2 = 3;
                    var_s1 = 1;
                    break;
                case 9:
                    var_s2 = 3;
                    var_s1 = var_s2;
                    break;
                }
            }
            temp_ft0 = ((f64) var_s1 * D_80073218) + D_80073228;
            temp_fv1 = ((f64) var_s2 * D_80073220) + D_80073230;
            *(f64 *)(var_s0 + 8) = D_80073238;
            *(f64 *)(var_s0 + 0) = temp_ft0;
            *(f64 *)(var_s0 + 0xB8) = D_80073240;
            *(f64 *)(var_s0 + 0x80) = temp_ft0;
            *(f64 *)(var_s0 + 0x98) = temp_ft0;
            *(f64 *)(var_s0 + 0xB0) = temp_ft0;
            *(f64 *)(var_s0 + 0x10) = temp_fv1;
            *(f64 *)(var_s0 + 0x88) = D_80073248;
            *(f64 *)(var_s0 + 0x90) = temp_fv1;
            *(f64 *)(var_s0 + 0xA8) = temp_fv1;
            temp_copy = D_80073250;
            *(f64 *)(var_s0 + 0xC0) = temp_fv1;
            *(f64 *)(var_s0 + 0xA0) = temp_copy;
            *var_s3 = 0;
        }
        do { var_s3 += 1; } while (0);
        temp_v0_2 = (s32 *) ((u8 *) &D_8007C42C + var_s7);
        do { var_s7 += 4; } while (0);
        var_s0 += 0xC8;
        do { var_s6 += 1; } while (0);
        do { var_s5 += 0xC8; } while (0);
        *temp_v0_2 = 0;
        goto loop_3;
    }
    D_8007C4EC = 0;
    func_8000F784();
    D_80099142 = D_80099140;
    orthonormalizeFrames();
}
