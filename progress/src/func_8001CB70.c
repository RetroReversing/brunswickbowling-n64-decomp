typedef struct {
    u8 pad[0x50];
    s32 len;
    u8 *text;
    s32 pos;
    s32 timer;
    s32 done;
    s32 spacing[3];
} Credits;
extern Credits D_80083190;
extern u8 D_8008CF28[], D_8008CEB0[], D_8008CEEC[];
void drawTextLine(void *, u32, s32, s32, s16, u8 *);
s32 stringLength(void *);
void emptySpriteHook(void);

void func_8001CB70(void) {
    s32 y;
    s32 p;
    u32 n;
    u32 color;
    void *font;
    u8 ch;

    if (D_80083190.done == 0) {
        D_80083190.timer--;
        if (D_80083190.timer < 0x23 || D_80083190.text[D_80083190.pos] == 'W' || D_80083190.text[D_80083190.pos] == '#') {
            ch = D_80083190.text[D_80083190.pos];
            if (ch != '#') {
                if (ch == 'P' || ch == 'W') {
                    D_80083190.pos++;
                }
                n = D_80083190.text[D_80083190.pos] - '0';
                if (n >= 3) {
                    n = 0;
                }
                D_80083190.timer += D_80083190.spacing[n];
            }
            for (;;) {
                u8 *str;
                p = D_80083190.pos;
                str = D_80083190.text + p;
                p += 2;
                p += stringLength(str);
                D_80083190.pos = p;
                if (p >= D_80083190.len) goto finished;
                if (D_80083190.text[p] != 'W' && D_80083190.text[p] != '#') break;
            }
            if (D_80083190.pos >= D_80083190.len) {
            finished:
                D_80083190.done = 1;
            }
        }
        y = D_80083190.timer;
        p = D_80083190.pos;
        while (y < 0xD5) {
            if (p >= D_80083190.len) {
                break;
            }
            ch = D_80083190.text[p];
            if (ch == 0) {
                n = 0;
            } else {
                if (ch == 'P') {
                    p++;
                } else if (ch == 'W') {
                    p++;
                }
                n = D_80083190.text[p] - '0';
                if (n >= 3) {
                    n = 0;
                }
                color = D_80083190.text[p + 1] - 'A';
                if (color >= 0xB) {
                    color = 0;
                }
                if (n == 0) {
                    drawTextLine(D_8008CF28, color, 1, 0x140, y, D_80083190.text + p + 2);
                } else if (n == 1) {
                    drawTextLine(D_8008CEB0, color, 1, 0x140, y, D_80083190.text + p + 2);
                } else {
                    drawTextLine(D_8008CEEC, color, 1, 0x140, y, D_80083190.text + p + 2);
                }
            }
            y += D_80083190.spacing[n];
            do {
                {
                    s32 next = p + 2;
                    p = next + stringLength(D_80083190.text + p);
                }
            } while (D_80083190.pos < D_80083190.len && (D_80083190.text[p] == 'W' || D_80083190.text[p] == '#'));
        }
    }
    emptySpriteHook();
}
