typedef struct {
    u8 pad[0x50];
    s32 len;
    u8 *text;
    s32 pos;
    s32 timer;
    s32 done;
    s32 spacing[3];
} Credits;
extern Credits creditsState;
extern u8 D_8008CF28[], D_8008CEB0[], D_8008CEEC[];
void drawTextLine(void *, u32, s32, s32, s16, u8 *);
s32 stringLength(void *);
void emptySpriteHook(void);

/* Scrolls the credits text up the screen: draws the visible lines, handles pause and wait codes, and marks the roll done at the end. */
void updateCreditsScroll(void) {
    s32 y;
    s32 p;
    u32 n;
    u32 color;
    void *font;
    u8 ch;

    if (creditsState.done == 0) {
        creditsState.timer--;
        if (creditsState.timer < 0x23 || creditsState.text[creditsState.pos] == 'W' || creditsState.text[creditsState.pos] == '#') {
            ch = creditsState.text[creditsState.pos];
            if (ch != '#') {
                if (ch == 'P' || ch == 'W') {
                    creditsState.pos++;
                }
                n = creditsState.text[creditsState.pos] - '0';
                if (n >= 3) {
                    n = 0;
                }
                creditsState.timer += creditsState.spacing[n];
            }
            for (;;) {
                u8 *str;
                p = creditsState.pos;
                str = creditsState.text + p;
                p += 2;
                p += stringLength(str);
                creditsState.pos = p;
                if (p >= creditsState.len) goto finished;
                if (creditsState.text[p] != 'W' && creditsState.text[p] != '#') break;
            }
            if (creditsState.pos >= creditsState.len) {
            finished:
                creditsState.done = 1;
            }
        }
        y = creditsState.timer;
        p = creditsState.pos;
        while (y < 0xD5) {
            if (p >= creditsState.len) {
                break;
            }
            ch = creditsState.text[p];
            if (ch == 0) {
                n = 0;
            } else {
                if (ch == 'P') {
                    p++;
                } else if (ch == 'W') {
                    p++;
                }
                n = creditsState.text[p] - '0';
                if (n >= 3) {
                    n = 0;
                }
                color = creditsState.text[p + 1] - 'A';
                if (color >= 0xB) {
                    color = 0;
                }
                if (n == 0) {
                    drawTextLine(D_8008CF28, color, 1, 0x140, y, creditsState.text + p + 2);
                } else if (n == 1) {
                    drawTextLine(D_8008CEB0, color, 1, 0x140, y, creditsState.text + p + 2);
                } else {
                    drawTextLine(D_8008CEEC, color, 1, 0x140, y, creditsState.text + p + 2);
                }
            }
            y += creditsState.spacing[n];
            do {
                {
                    s32 next = p + 2;
                    p = next + stringLength(creditsState.text + p);
                }
            } while (creditsState.pos < creditsState.len && (creditsState.text[p] == 'W' || creditsState.text[p] == '#'));
        }
    }
    emptySpriteHook();
}
