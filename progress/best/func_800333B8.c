#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

M2C_UNK func_800149E4(s32);
M2C_UNK func_800322E0(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_80032A74(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_80032AB0(void *, s16);
M2C_UNK func_80032B14(void *, s32);
M2C_UNK func_80037264();
M2C_UNK func_800473DC(M2C_UNK *, M2C_UNK *);
extern f64 D_800778B8;
extern f64 D_800778C0;
extern u8 D_80082198[];
extern M2C_UNK D_80082368;
extern s32 D_8008BA48;
extern s32 D_8008BA58;
extern s32 D_8008BA68;
extern s32 D_8008BA78;
extern s32 D_8008BA88;
extern s32 blinkTimer;
extern M2C_UNK D_80092484;

typedef struct {
    char pad0[0x2E8];
    s32 m2E8;
    s32 m2EC;
    s32 m2F0;
    s32 m2F4;
    char pad2F8[0x2];
    u16 m2FA;
    char pad2FC[0x4];
    s16 m300;
    u16 m302;
    s16 m304;
    char pad306[0x2];
    s32 m308;
    s32 m30C;
    char pad310[0xA];
    u8 m31A;
    char pad31B[0x1];
    s32 m31C;
} Rec_func_800333B8_arg0;
typedef struct {
    s32 m0;
} Rec_func_800333B8_D_8008BA80;
extern Rec_func_800333B8_D_8008BA80 D_8008BA80;
typedef struct {
    s32 m0;
    char pad4[0x1];
    u8 m5;
} Rec_func_800333B8_D_8008BA70;
extern Rec_func_800333B8_D_8008BA70 D_8008BA70;
typedef struct {
    s32 m0;
    char pad4[0x1];
    u8 m5;
} Rec_func_800333B8_D_8008BA60;
extern Rec_func_800333B8_D_8008BA60 D_8008BA60;
typedef struct {
    s32 m0;
    char pad4[0x1];
    u8 m5;
} Rec_func_800333B8_D_8008BA50;
extern Rec_func_800333B8_D_8008BA50 D_8008BA50;

s32 func_800333B8(void *arg0_in, s32 arg1, s32 arg2) {
  void * arg0;
    s32 arg2_late;
    s32 sp28;
    M2C_UNK sp18[6];
    M2C_UNK var_a3;
    s16 temp_a0;
    s16 temp_a0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_v0;
  arg0 = arg0_in;

    { long long phantom_wide = arg1; }
    arg2_late = arg2;
    if ((arg1 & 0xFF) == (((Rec_func_800333B8_arg0 *) arg0)->m31A)) {
        switch (arg2) {
        case 0x212:
            do { func_800473DC(&D_80092484, &sp18); } while (0);
            if (D_800778B8 < sp28) {
                temp_a0 = ((((Rec_func_800333B8_arg0 *) arg0)->m300) + 2) % 3;
                (((Rec_func_800333B8_arg0 *) arg0)->m300) = temp_a0;
                var_a0 = *(s32 *)(((s32) (temp_a0 << 0x10) >> 0xE) + D_80082198);
            } else {
                (((Rec_func_800333B8_arg0 *) arg0)->m302) = (u16) ((((Rec_func_800333B8_arg0 *) arg0)->m302) - 1);
                func_800322E0(arg0 + 0x302, 2, 2);
                var_a0 = *(((s16) (((Rec_func_800333B8_arg0 *) arg0)->m302)) + &D_80082368);
            }
            func_800149E4(var_a0);
            var_a3 = 0;
            (((Rec_func_800333B8_arg0 *) arg0)->m2F0) = (s32) blinkTimer;
            var_a0_2 = D_8008BA80.m0;
            func_80037264(var_a0_2, 0, 5, var_a3);
            return var_a3;
        case 0x211:
            func_800473DC(&D_80092484, &sp18);
            if (D_800778C0 < sp28) {
                temp_a0_2 = ((((Rec_func_800333B8_arg0 *) arg0)->m300) + 1) % 3;
                (((Rec_func_800333B8_arg0 *) arg0)->m300) = temp_a0_2;
                var_a0_3 = *(s32 *)(((s32) (temp_a0_2 << 0x10) >> 0xE) + D_80082198);
            } else {
                (((Rec_func_800333B8_arg0 *) arg0)->m302) = (u16) ((((Rec_func_800333B8_arg0 *) arg0)->m302) + 1);
                func_800322E0(arg0 + 0x302, 2, 2);
                var_a0_3 = *(((s16) (((Rec_func_800333B8_arg0 *) arg0)->m302)) + &D_80082368);
            }
            func_800149E4(var_a0_3);
            (((Rec_func_800333B8_arg0 *) arg0)->m2EC) = (s32) blinkTimer;
            var_a0_2 = D_8008BA80.m0;
            var_a3 = 0;
            func_80037264(var_a0_2, 0, 5, var_a3);
            return var_a3;
        case 0x20D:
        case 0x20E:
        case 0x213:
        case 0x214:
            var_v0 = 0;
            do { if ((((Rec_func_800333B8_arg0 *) arg0)->m308) == 0) {
                (((Rec_func_800333B8_arg0 *) arg0)->m308) = arg2;
                (((Rec_func_800333B8_arg0 *) arg0)->m2E8) = (s32) blinkTimer;
                if (arg2 != 0x20E) {
                    if (arg2 < 0x20F) {
                        if (arg2 != 0x20D) {
                            return var_a3;
                        }
                        func_80032B14(arg0, ((((Rec_func_800333B8_arg0 *) arg0)->m2FA) + 1) & 0xFFFF);
                        var_a3 = 0;
                        (((Rec_func_800333B8_arg0 *) arg0)->m304) = 0xFA;
                        (((Rec_func_800333B8_arg0 *) arg0)->m31C) = 4;
                        var_a0_2 = ((struct { s32 a; } *)&D_8008BA68)->a;
                        func_80037264(var_a0_2, 0, 5, var_a3);
                        return var_a3;
                    }
                    if (arg2 != 0x213) {
                        if (arg2 != 0x214) {
                            return var_a3;
                        }
                        func_80032A74(arg0, 2, 1);
                        func_80032AB0(arg0, (s16) (((Rec_func_800333B8_arg0 *) arg0)->m2FA));
                        var_a3 = 0;
                        (((Rec_func_800333B8_arg0 *) arg0)->m31C) = 1;
                        (((Rec_func_800333B8_arg0 *) arg0)->m304) = 0;
                        var_a0_2 = D_8008BA78;
                        func_80037264(var_a0_2, 0, 5, var_a3);
                        return var_a3;
                    }
                    func_80032A74(arg0, -2, 1);
                    func_80032AB0(arg0, (s16) (((Rec_func_800333B8_arg0 *) arg0)->m2FA));
                    var_a3 = 0;
                    (((Rec_func_800333B8_arg0 *) arg0)->m31C) = 1;
                    (((Rec_func_800333B8_arg0 *) arg0)->m304) = 0;
                    var_a0_2 = D_8008BA48;
                    func_80037264(var_a0_2, 0, 5, var_a3);
                    return var_a3;
                }
                func_80032B14(arg0, ((((Rec_func_800333B8_arg0 *) arg0)->m2FA) - 1) & 0xFFFF);
                var_a3 = 0;
                (((Rec_func_800333B8_arg0 *) arg0)->m304) = 0xFA;
                (((Rec_func_800333B8_arg0 *) arg0)->m31C) = 0;
                var_a0_2 = D_8008BA58;
                func_80037264(var_a0_2, 0, 5, var_a3);
                return var_a3;
            } } while (0);
            return var_v0;
        case 0x20A:
        case 0x215:
        case 0x216:
            func_80037264(D_8008BA70.m0, 0, 1, 0, (s32) D_8008BA70.m5, 4);
            func_80037264(D_8008BA60.m0, 0, 1, 0, (s32) D_8008BA60.m5, 4);
            func_80037264(D_8008BA50.m0, 0, 1, 0, (s32) D_8008BA50.m5, 4);
            (((Rec_func_800333B8_arg0 *) arg0)->m30C) = arg2;
            if (arg2 != 0x215) {
                if (arg2 < 0x216) {
                    if (arg2 != 0x20A) {
                        return var_a3;
                    }
                    if ((((Rec_func_800333B8_arg0 *) arg0)->m308) == 0) {
                        func_80032A74(arg0, -1, 1);
                        func_80032AB0(arg0, (s16) (((Rec_func_800333B8_arg0 *) arg0)->m2FA));
                    }
                    var_a0_2 = D_8008BA50.m0;
                    goto shared_tail_1;
                }
                if (arg2_late != 0x216) {
                    return var_a3;
                }
                var_a0_2 = D_8008BA60.m0;
                shared_tail_1: var_a3 = 0;
                func_80037264(var_a0_2, 0, 5, var_a3);
                return var_a3;
            }
            if ((((Rec_func_800333B8_arg0 *) arg0)->m308) == 0) {
                func_80032A74(arg0, 1, 1);
                func_80032AB0(arg0, (s16) (((Rec_func_800333B8_arg0 *) arg0)->m2FA));
            }
            var_a0_2 = D_8008BA70.m0;
            var_a3 = 0;
            func_80037264(var_a0_2, 0, 5, var_a3);
            return var_a3;
        case 0x209:
        case 0x20B:
            var_a3 = 0;
            (((Rec_func_800333B8_arg0 *) arg0)->m2F4) = (s32) blinkTimer;
            var_a0_2 = D_8008BA88;
            func_80037264(var_a0_2, 0, 5, var_a3);
            return var_a3;
        default:
            var_v0 = 1;
            return var_v0;
        }
    } else {
        var_v0 = 1;
        return var_v0;
    }
}
