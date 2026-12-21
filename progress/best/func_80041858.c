typedef s32 M2C_UNK;

void setPlayerName(void *, void *, void *);
void removeNameChar(void *, s32);
void func_8004183C(void *);
s32 insertNameChar(void *, u8, u32);
M2C_UNK startVoiceRequest(M2C_UNK *, M2C_UNK);
u32 string_length_8003aea0(s32);
extern M2C_UNK D_8008C864;
extern M2C_UNK D_8008C87C;
extern M2C_UNK D_8008C894;
extern M2C_UNK D_8008C8AC;
extern M2C_UNK D_8008C8C4;
extern s8 D_8008E9A0;
extern u8 D_8008ECEC[];

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x100];
    s32 m118;
} Rec_func_80041858_arg0;

s32 func_80041858(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    void *temp_v1;
    s32 temp_v1_2_0x20E;
    s32 temp_v1_2_0x20F;
    s32 temp_v0_2;
    s32 temp_a1;

    temp_v1 = ((Rec_func_80041858_arg0 *) arg0)->m14;
    (*(void (**)(void *, s32 *))(*(u8 **)temp_v1 + 0x14))((u8 *) temp_v1 + *(s16 *)(*(u8 **)temp_v1 + 0x10), &sp10);
    switch (arg2) {
    case 0x20B:
        D_8008E9A0 = 0;
        setPlayerName(arg0, ((Rec_func_80041858_arg0 *) arg0)->m14, (u8 *) arg0 + 0x18);
        func_8004183C(arg0);
        startVoiceRequest(&D_8008C8C4, 1);
        return 0;
    case 0x20E:
        temp_v1_2_0x20E = ((Rec_func_80041858_arg0 *) arg0)->m118;
        {
            s32 r = (temp_v1_2_0x20E / 10) * 10;
            if (temp_v1_2_0x20E != r) {
                r = temp_v1_2_0x20E - 1;
            } else {
                r = temp_v1_2_0x20E;
            }
            temp_v0_2 = (9) + (r);
        }
        ((Rec_func_80041858_arg0 *) arg0)->m118 = temp_v0_2;
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x20D:
        temp_a1 = ((Rec_func_80041858_arg0 *) arg0)->m118;
        if (temp_a1 + 1 == ((temp_a1 + 1) / 10) * 10) {
            ((Rec_func_80041858_arg0 *) arg0)->m118 = temp_a1 - 9;
        } else {
            ((Rec_func_80041858_arg0 *) arg0)->m118 = temp_a1 + 1;
        }
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x20F:
        temp_v1_2_0x20F = ((Rec_func_80041858_arg0 *) arg0)->m118;
        temp_v0_2 = temp_v1_2_0x20F - 10;
        ((Rec_func_80041858_arg0 *) arg0)->m118 = temp_v0_2;
        if (temp_v0_2 < 0) {
            ((Rec_func_80041858_arg0 *) arg0)->m118 = temp_v1_2_0x20F + 30;
        }
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x210:
        ((Rec_func_80041858_arg0 *) arg0)->m118 = (((Rec_func_80041858_arg0 *) arg0)->m118 + 10) % 40;
        startVoiceRequest(&D_8008C87C, 1);
        return 0;
    case 0x216:
        if (string_length_8003aea0(sp10) != 0) {
            removeNameChar(((Rec_func_80041858_arg0 *) arg0)->m14, string_length_8003aea0(sp10) - 1);
            startVoiceRequest(&D_8008C864, 1);
        } else {
            startVoiceRequest(&D_8008C8AC, 1);
        }
        return 0;
    case 0x20A:
        if (string_length_8003aea0(sp10) < 7) {
            if (insertNameChar(((Rec_func_80041858_arg0 *) arg0)->m14, D_8008ECEC[((Rec_func_80041858_arg0 *) arg0)->m118], string_length_8003aea0(sp10)) != 0) {
                startVoiceRequest(&D_8008C864, 1);
                return 0;
            }
        }
        startVoiceRequest(&D_8008C8AC, 1);
        return 0;
    case 0x215:
        D_8008E9A0 = 0;
        func_8004183C(arg0);
        startVoiceRequest(&D_8008C894, 1);
        return 0;
    default:
        return 1;
    }
}
