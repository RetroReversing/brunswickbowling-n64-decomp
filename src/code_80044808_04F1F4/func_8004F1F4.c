#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Packs four small fields into the halfword at obj+0x38: flag in bit 0, frameBits in bits 1-5, indexBits in bits 6-10, groupBits in bits 11-15. */ void func_8004F1F4(void *obj, char groupBits, s32 indexBits, u32 frameBits, s32 flag)
{
  *((s16 *) (((char *) obj) + 0x38)) = (s16) ((flag & 1) | (((frameBits >> 2) & 0x3E) | ((((s16) (groupBits << 8)) & (~0x7FF)) | ((indexBits * 8) & 0x7C0))));
}


