void drawCenteredBox(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80039738(void *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_80051120(void);
extern char D_8008CEB0[];
extern char assignControllerText[];
extern s32 hudRec[];
extern void *hudSuppressFlag;
extern void *D_8008ED84;

void func_80021FE8(void *arg0, void *arg1, void **arg2)
{
    s32 *o = arg0;
    s32 i;
    s16 y;
    s32 t;

    if (o[19] != -1) {
        o[21] = hudRec[1];
        o[20] = (s32)hudSuppressFlag;
        hudRec[1] = o[19];
        hudSuppressFlag = (void *)o[19];
    } else {
        D_8008ED84 = 0;
        hudSuppressFlag = 0;
    }
    if (o[5] != 0) {
        func_80051120();
        t = o[18];
        drawCenteredBox(o[17], t, 0, 0);
        y = ((0xF0 - t) >> 1) + 0xA;
        i = 0;
        if (o[16] > 0) {
            do {
                func_80039738(D_8008CEB0, 0, 1, 0x140, y, ((s32 *)o[5])[i]);
                y += 0xF;
                i++;
            } while (i < o[16]);
        }
    }
    func_80039738(assignControllerText, 0, 1, (s16)(0x140 - (o[17] >> 2)),
                  (s16)(((0xF0 - o[18]) >> 1) + (o[16] - 1) * 0xF + 0x1E), o[6]);
    func_80039738(assignControllerText, 0, 1, (s16)((o[17] >> 2) + 0x140),
                  (s16)(((0xF0 - o[18]) >> 1) + (o[16] - 1) * 0xF + 0x1E), o[7]);
    if (o[19] != -1) {
        D_8008ED84 = (void *)o[21];
        hudSuppressFlag = (void *)o[20];
    }
}
