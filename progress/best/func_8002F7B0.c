void func_8002744C(s32);
void func_80027C44(void);
void func_800284A8(s32);
s32 func_800315E0(void *, s32);
void func_80039738(void *, s32, s32, s32, s32, void *);

extern s32 D_80077144;
extern s32 D_80077154;
extern s32 D_8007715C;
extern s32 D_8007716C;
extern s32 D_80082760;
extern s32 D_80085224;
extern s32 D_8008B3A4;
extern s32 D_8008B3D8;
extern s16 D_8008B7A0;
extern s32 D_8008CF28;
extern s32 D_800994E0;
extern s32 D_800994E4;

void func_8002F7B0(void *arg0) {
    s32 *s0;
    s32 *s1;
    s32 s2;
    s32 s3;
    s32 var_s0;
    s32 var_a1;
    s32 temp_a0;

    
    switch (*(s32 *)((char *)arg0 + 0x14)) {
    case 0:
        func_8002744C(*(s32 *)((char *)arg0 + 0x1C));
        break;
    case 2:
        func_800284A8(*(s32 *)((char *)arg0 + 0x1C));
        break;
    case 3:
        s0 = (void *)((&D_8008B3D8)); s0 = (void *)((char *)s0 + (s32)((3 - 3)));
        s1 = (s32 *)((char *)s0 - 0x10);
        s3 = s0[1];
        s2 = s1[1];
        if (D_80082760 != 0) {
            s0[1] = D_800994E4;
            s1[1] = D_800994E0;
        }
        func_800284A8(0);
        if (D_80082760 != 0) {
            s0[1] = s3;
            s1[1] = s2;
        }
        break;
    case 1:
        func_80027C44();
        break;
    }

    var_s0 = 0;
    if (D_80085224 == 0) {
        var_a1 = 0;
        if (*(s32 *)((char *)&D_8008B3A4 + 0x44) == 9) {
            var_a1 = func_800315E0(&D_8008B3A4, 0) != 0;
        }
        if (var_a1 == 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        if (D_8008B7A0 != 0) {
            func_80039738(&D_8008CF28, 0, 1, 0x118, 0xD4, &D_80077144);
            func_80039738(&D_8008CF28, 0, 1, 0x1A4, 0xD4, &D_80077154);
        } else {
            func_80039738(&D_8008CF28, 0, 1, 0x140, 0xD4, &D_80077154);
        }
    } else if (D_8008B7A0 != 0) {
        func_80039738(&D_8008CF28, 0, 1, 0x140, 0xD4, &D_80077144);
    }
    temp_a0 = *(s32 *)((char *)arg0 + 0x14);
    if (temp_a0 == 0 || temp_a0 == 2) {
        func_80039738(&D_8008CF28, 0, 0, 0x2D, 0xD4, &D_8007715C);
    }
    func_80039738(&D_8008CF28, 0, 2, 0x253, 0xD4, &D_8007716C);
}
