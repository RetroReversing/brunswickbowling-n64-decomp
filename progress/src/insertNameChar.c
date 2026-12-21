void removeNameChar(s32, s32);
s32 measureNameWidth(s32 *, u8 *);
s32 string_length_8003aea0(s32);

/* Inserts ch at pos in a name entry's text, shifting the tail right. Rejects the insert (removing it again) when the name gets too wide; returns 1 if kept. */ s32 insertNameChar(s32 entry, s8 ch, s32 pos) {
    s32 text;
    s32 i;
    u8 c;
    s32 dst;

    text = entry + 8;
    if (string_length_8003aea0(text) < (*(u16 *)(entry + 0x10A) - 1)) {
        i = string_length_8003aea0(text);
        if (i >= pos) {
            dst = i + entry;
        loop:
            c = *(u8 *)(entry + i + 8);
            i -= 1;
            do { do { do { do { do { *(u8 *)(dst + 9) = c; } while (0); } while (0); } while (0); } while (0); } while (0);
            dst = i + entry;
            if (i >= pos) goto loop;
        }
        *(s8 *)(entry + pos + 8) = ch;
        if (measureNameWidth(*(s32 **)(entry + 4), (u8 *)(entry + 8)) > (s32)*(u16 *)(entry + 0x108)) {
            removeNameChar(entry, pos);
            return 0;
        }
        return 1;
    }
    return 0;
}
