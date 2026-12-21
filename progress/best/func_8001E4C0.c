typedef struct { void *f0; void *f4; void *f8; s32 fC; } Ent;

extern char D_8001E3D0[];
extern char D_800754A4[];
extern char D_800754B8[];
extern char D_80083060[];
extern char sentinelNode[];
extern char D_80083744[];
extern u8 D_80083798;
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern s32 D_80089070;
extern s32 D_8008BB30;
extern s32 bitEntryTable;
extern char pfsOpState[];
extern char D_80099230[];
extern char D_80099260[];
extern s32 D_800992C0;

s32 func_80035F18(s32, s32, s32);
s32 func_80040780(void *, s32);
s32 readControllerPakHeader(s32, void *, s32);
u8 isPakPluggedIn(void);
void sprintfToBuffer(char *dst, const char *fmt, ...);
void func_8001E3D8(void);
void func_8001E3E0(void);
s32 func_8001E4B8(void);

s32 func_8001E4C0(s32 arg0) {
    s32 s0 = 0;
    u8 r;
    s32 t, a0;

    r = isPakPluggedIn();
    if (r & 1) {
        t = readControllerPakHeader(arg0, pfsOpState, 0);
        D_80083BA4 = t;
        if (t != 0 || func_80040780(pfsOpState, 0) == 0) {
            if (r == D_80083798) {
                D_80083BA0 = 1;
            }
            a0 = func_80035F18(0, 0, 1);
            if (r != D_80083798) {
                D_800992C0 = D_80089070;
            }
            if (a0 == 1) {
if (D_8008BB30 == 1) {
                sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
                ((Ent *)D_80099230)[0].f4 = (arg0 != (s32)D_80083744) ? (void *)D_80083060 : (void *)sentinelNode;
                ((Ent *)D_80099230)[0].f8 = (void *)func_8001E3E0;
                ((Ent *)D_80099230)[0].fC = 0xB;
                ((Ent *)D_80099230)[0].f0 = D_80099260;
                s0 = 1;
            }
} else {
                sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
                ((Ent *)D_80099230)[0].f4 = (arg0 != (s32)D_80083744) ? (void *)D_80083060 : (void *)sentinelNode;
                s0 = 1;
                ((Ent *)D_80099230)[0].f8 = (void *)func_8001E3D8;
                ((Ent *)D_80099230)[0].fC = 0xC;
                ((Ent *)D_80099230)[0].f0 = D_80099260;
            }
        } else {
            sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
            ((Ent *)D_80099230)[0].f4 = (arg0 != (s32)D_80083744) ? (void *)D_80083060 : (void *)sentinelNode;
            ((Ent *)D_80099230)[0].f8 = (void *)func_8001E3E0;
            ((Ent *)D_80099230)[0].fC = 0xB;
            ((Ent *)D_80099230)[0].f0 = D_80099260;
            s0 = 1;
        }
    } else {
        sprintfToBuffer(D_80099260, D_800754A4, bitEntryTable);
        ((Ent *)D_80099230)[0].f4 = (arg0 != (s32)D_80083744) ? (void *)D_80083060 : (void *)sentinelNode;
        ((Ent *)D_80099230)[0].f8 = (void *)D_8001E3D0;
        ((Ent *)D_80099230)[0].fC = 0xC;
        ((Ent *)D_80099230)[0].f0 = D_80099260;
        s0 = 1;
    }
    ((Ent *)D_80099230)[s0].f4 = (arg0 == (s32)D_80083744) ? (void *)sentinelNode : (void *)D_80083060;
    ((Ent *)D_80099230)[s0].f8 = (void *)func_8001E4B8;
    ((Ent *)D_80099230)[s0].fC = 0xC;
    ((Ent *)D_80099230)[s0].f0 = D_800754B8;
    D_80083798 = r;
    return s0 + 1;
}
