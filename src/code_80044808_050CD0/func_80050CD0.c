#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w[8]; } Rec;
#define W(p, off) (*(u32 *)((u8 *)(p) + (off)))
static inline void relocPtr(void *p, u32 off, u32 oldBase, u32 newBase) { W(p, off) = W(p, off) - oldBase + newBase; }
/* Rebases the pointer fields of a loaded chunk header from oldBase to the chunk's current address. */
void func_80050CD0(void *chunk, u32 oldBase) {
    u8 *hdr = chunk;
    u32 newBase = (u32)chunk;
    u32 i;
    relocPtr(hdr, 0x18, oldBase, newBase);
    relocPtr(hdr, 0x1c, oldBase, newBase);
    relocPtr(hdr, 0x20, oldBase, newBase);
    relocPtr(hdr, 0x24, oldBase, newBase);
    relocPtr(hdr, 0x28, oldBase, newBase);
    relocPtr(hdr, 0x2c, oldBase, newBase);
    relocPtr(hdr, 0x30, oldBase, newBase);
    relocPtr(hdr, 0x3c, oldBase, newBase);
    relocPtr(hdr, 0x58, oldBase, newBase);
    relocPtr(hdr, 0x5c, oldBase, newBase);
    relocPtr(hdr, 0x60, oldBase, newBase);
    if (W(hdr, 0x10) != 0) {
        do { for (i = 0; i < W(hdr, 0x10); i++) {
            relocPtr(&((Rec *)W(hdr, 0x30))[i], 0x10, oldBase, newBase);
            relocPtr(&((Rec *)W(hdr, 0x30))[i], 0x14, oldBase, newBase);
        }
 } while (0);
    }
}
