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

s16 getFrameRecActiveMask();                                /* extern */
s32 updateMainFrame();                                /* extern */
M2C_UNK func_800149E4(s32);                         /* extern */
M2C_UNK func_80016868(M2C_UNK *);                   /* extern */
M2C_UNK playCueVoices(M2C_UNK *);                   /* extern */
M2C_UNK func_8001A12C(M2C_UNK *);                   /* extern */
M2C_UNK replaceVoiceRequest(); /* extern */
M2C_UNK updateScoreStats(void *);                      /* extern */
s32 randRange(M2C_UNK);                         /* extern */
M2C_UNK setLaneTiming(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setLaneFrame(M2C_UNK *, M2C_UNK);          /* extern */
s32 updateBlinkFrame(M2C_UNK *);                       /* extern */
M2C_UNK func_80032DA0(s32);              /* extern */
M2C_UNK startVoiceRequest(s32, M2C_UNK);                /* extern */
M2C_UNK freeVoiceRecord(s32);                         /* extern */
M2C_UNK playAltVoiceCues(M2C_UNK *);                   /* extern */
M2C_UNK queueVoiceObject();        /* extern */
M2C_UNK copyVec3ToDoubleNegZ(M2C_UNK *, M2C_UNK *);        /* extern */
extern f64 D_800747A8;
extern s32 D_8007C3F8;
extern s32 D_8007C3FC;
extern s32 lastBounceFrame;
extern s32 D_80082198[];
extern M2C_UNK blinkListHead;
extern u16 D_80082D52;
extern s16 D_80082D54;
extern M2C_UNK D_80082ED0;
extern s32 D_8008996C;
extern M2C_UNK D_8008B470;
extern M2C_UNK D_8008C5E0;
extern M2C_UNK D_8008C670;
extern M2C_UNK voiceSlotBase;
extern s32 blinkTimer;
extern s32 D_8008F0A0;
extern M2C_UNK emptyRootObject7;
extern M2C_UNK D_80092484;
extern s32 D_80092524;
extern s32 D_800925F0;

typedef struct { s32 w[4]; } __repair_words4;
s32 func_8001AFD8(void *arg0) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    M2C_UNK *hoist_D_8008B470;
    M2C_UNK * hoist_D_8008B470_own;
    union {
        unsigned char bytes[24];
        struct { M2C_UNK value; } view_sp10;
        struct { unsigned char pad[16]; f64 value; } view_sp20;
    } m2c_initial_frame;

                 
    
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a3;
    void *var_a1;
    void *var_a2;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 0)
    {
        hoist_D_8008B470_own = &D_8008B470;
        setLaneTiming(hoist_D_8008B470_own, 1, 1);
        setLaneFrame(hoist_D_8008B470_own, 0);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_a1 != 0)
    {
        hoist_D_8008B470 = &D_8008B470;
        func_80032DA0(temp_a1);
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    if (updateBlinkFrame(hoist_D_8008B470) == 0)
    {
        void *temp;
        temp = (void *)(&D_8008B470);
        var_a2 = (void *)((char *)(temp) + (s32)(0x368));
        var_a1 = (void *)(&D_8008B470); var_a1 = (void *)((char *)var_a1 + (s32)(0x338));
        temp_a3 = var_a2;
        D_80092524 = 1;
        D_800925F0 = 1;
        M2C_FIELD(hoist_D_8008B470, u16 *, 0x330) = (u16) D_80082D52;
        loop_0: {
            *(__repair_words4 *) ((s8 *) temp_a3 + 0x0) = *(__repair_words4 *) ((s8 *) var_a1 + 0x0);
            { s32 old, add, sum; do { do { do { do { old = var_a1; } while (0); } while (0); } while (0); } while (0);add = 0x10;sum = old + add;do { do { var_a1 = sum; } while (0); } while (0); }
            var_a2 += 0x10;
        } if (var_a1 != temp_a3) { goto loop_0; }
        D_8008996C = 1;
        replaceVoiceRequest(arg0, NULL, var_a2, temp_a3);
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_a0_2 != 0)
        {
            freeVoiceRecord(temp_a0_2);
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_a0_2 != 0)
        {
            freeVoiceRecord(temp_a0_2);
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        }
        func_80016868(&blinkListHead);
        return 2;
    }
    copyVec3ToDoubleNegZ(&D_80092484, &m2c_initial_frame.view_sp10.value);
    if (500.0 < m2c_initial_frame.view_sp20.value)
    {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_v1 == 0)
        {
            func_800149E4(D_80082198[(randRange(3) >= 2)]);
        }
        else if (temp_v1 == 3)
        {
            if (D_8008F0A0 != 0)
            {
                do
                {

                } while (updateMainFrame() != 0);
                D_8008F0A0 = 0;
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) blinkTimer;
            }
            D_80082D54 = getFrameRecActiveMask();
            updateScoreStats(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    }
    if (D_8007C3F8 != 0)
    {
        hoist_D_8008B470 = &D_8008B470;
        if (M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FA) < D_8007C3F8)
        {
          var_a0 = 0;
        }
        else
        {
            var_a0 = M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FC) < D_8007C3F8;
        }
        if (var_a0 != 0)
        {
            replaceVoiceRequest(arg0, &D_8008C5E0);
            playAltVoiceCues(&voiceSlotBase);
        }
    }
    if (lastBounceFrame != 0)
    {
        if (M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FA) < lastBounceFrame)
        {
          var_a0_2 = 0;
        }
        else
        {
            var_a0_2 = M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FC) < lastBounceFrame;
        }
        if (var_a0_2 != 0)
        {
            queueVoiceObject(&emptyRootObject7);
            replaceVoiceRequest(arg0, &D_8008C670);
        }
    }
    if (D_8007C3FC != 0)
    {
        if (M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FA) < D_8007C3FC)
        {
          var_a0_3 = 0;
        }
        else
        {
            var_a0_3 = M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FC) < D_8007C3FC;
        }
        if ((var_a0_3 != 0) && ((replaceVoiceRequest(arg0, NULL), (M2C_FIELD(arg0, s32 *, 0x48) == 0)) || (M2C_FIELD(arg0, s32 *, 0x2C) == 0)))
        {
            func_8001A12C(&D_80082ED0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
    {
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x24);
        var_v1 = 0;
        if (M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FA) >= temp_a0_3)
        {
            var_v1 = M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FC) < temp_a0_3;
        }
        if (var_v1 != 0)
        {
            startVoiceRequest(M2C_FIELD(arg0, s32 *, 0x20), 0);
            queueVoiceObject(&emptyRootObject7);
            if ((M2C_FIELD(arg0, s32 *, 0x38) >= 2) && (((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 1) < M2C_FIELD(arg0, s32 *, 0x34)))
            {
                playCueVoices(&D_80082ED0);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
        {
            temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x28);
            var_v1_2 = 0;
            if (M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FA) >= temp_a0_4)
            {
                var_v1_2 = M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FC) < temp_a0_4;
            }
            if (var_v1_2 != 0)
            {
                startVoiceRequest(M2C_FIELD(arg0, s32 *, 0x1C), 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
            {
                temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x2C);
                if (temp_a0_5 != 0)
                {
                    var_v1_3 = 0;
                    if (M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FA) >= temp_a0_5)
                    {
                        var_v1_3 = M2C_FIELD(hoist_D_8008B470, s16 *, 0x2FC) < temp_a0_5;
                    }
                    if (var_v1_3 != 0)
                    {
                        func_8001A12C(&D_80082ED0);
                    }
                }
            }
        }
    }
    return 1;
}
