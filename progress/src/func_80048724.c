typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u32 l[2]; } Ambient;
typedef struct { u32 l[4]; } Light;
typedef struct { Ambient a; Light l[3]; } SlotLights;
typedef struct { u8 pad[0x50]; u16 frames; u16 pad2; s32 slot; s32 unk58; s32 unk5C; s32 unk60; f32 unk64; s32 unk68; } RoundEntry;
extern Gfx *gfxDlCursor;
extern s32 D_80095B20;
extern s32 D_80095B28;
extern u16 D_8009C776;
extern RoundEntry *D_8009C778;
extern s32 D_8009C77C;
extern SlotLights *D_8009C780[2];
extern u16 roundStartFlag;
void emitDefaultViewDl(void);
void func_80045B98(void);
void setupCameraDisplayList(void);
void emitGfxDlBranch(void);
void func_80049F14(s32, RoundEntry *, s32, s32, s32, f32, s32, s32);

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define NUML(pkt, n) CMD(pkt, 0xBC000002, 0x80000000 + ((n) + 1) * 32)
#define LIGHT(pkt, p, n) CMD(pkt, 0x03000010 | ((0x86 + ((n) - 1) * 2) << 16), p)

void func_80048724(void) {
    s32 i;
    s32 count;
    RoundEntry *e;
    Gfx *gfx;

    if (D_8009C77C != 0) {
        D_8009C77C = 0;
        emitDefaultViewDl();
    }
    if (D_80095B20 != 0) {
        func_80045B98();
    }
    setupCameraDisplayList();
    count = roundStartFlag;
    if (count != 0) {
        for (i = 0; i < count; i++) {
            e = &D_8009C778[i];
            switch (e->frames & 0xF) {
            case 0:
                func_80049F14(e->slot, e, e->unk58, e->unk5C, e->unk60, e->unk64, e->unk68, e->frames);
                break;
            case 1: {
                gfx = gfxDlCursor;
                NUML(gfx++, 1);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].l[0], 1);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].a, 2);
                gfxDlCursor = gfx;
                break;
            }
            case 2: {
                gfx = gfxDlCursor;
                NUML(gfx++, 2);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].l[0], 1);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].l[1], 2);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].a, 3);
                gfxDlCursor = gfx;
                break;
            }
            case 3: {
                gfx = gfxDlCursor;
                NUML(gfx++, 3);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].l[0], 1);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].l[1], 2);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].l[2], 3);
                LIGHT(gfx++, &D_8009C780[D_80095B28][e->slot].a, 4);
                gfxDlCursor = gfx;
                break;
            }
            }
        }
        roundStartFlag = 0;
        D_8009C776 = 0;
    }
    emitGfxDlBranch();
    D_80095B28 = D_80095B28 == 0;
}
