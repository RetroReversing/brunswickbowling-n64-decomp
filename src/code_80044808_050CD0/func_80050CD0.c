#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w[8]; } Rec;
#define W(p, off) (*(u32 *)((u8 *)(p) + (off)))
static inline void reloc(void *p, u32 off, u32 old, u32 base) { W(p, off) = W(p, off) - old + base; }
void func_80050CD0(void *arg0, u32 arg1) {
    u8 *header = arg0;
    u32 base = (u32)arg0;
    u32 n;
    reloc(header, 0x18, arg1, base);
    reloc(header, 0x1c, arg1, base);
    reloc(header, 0x20, arg1, base);
    reloc(header, 0x24, arg1, base);
    reloc(header, 0x28, arg1, base);
    reloc(header, 0x2c, arg1, base);
    reloc(header, 0x30, arg1, base);
    reloc(header, 0x3c, arg1, base);
    reloc(header, 0x58, arg1, base);
    reloc(header, 0x5c, arg1, base);
    reloc(header, 0x60, arg1, base);
    if (W(header, 0x10) != 0) {
        do { for (n = 0; n < W(header, 0x10); n++) {
            reloc(&((Rec *)W(header, 0x30))[n], 0x10, arg1, base);
            reloc(&((Rec *)W(header, 0x30))[n], 0x14, arg1, base);
        }
 } while (0);
    }
}

