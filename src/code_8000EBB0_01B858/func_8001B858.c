#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_800149E4(s32);
s32 func_80016604(s32 *);
s32 func_8001C210(void *, s32 **);
s32 func_80024834(s32 *, s32);
s32 func_8002E428(s32 *, s16);
s32 func_8003E500(s32 *, s32);
s32 func_8003FEDC(s32 *);
extern s32 D_800827A4;
extern s32 D_80083AF0;
typedef struct { u8 pad_34[0x34]; s32 value_34; } D_80089830_type;
extern D_80089830_type D_80089830;
extern s32 D_8008ABE0;
extern s32 D_8008BA98;
typedef struct { u8 pad_1c[0x1C]; s32 value_1c; } D_8008E9B0_type;
extern D_8008E9B0_type D_8008E9B0;
extern s16 D_8008F098;
typedef struct { void *sp10; u32 pad10; void *sp18; u32 pad18; void *sp20; u32 pad20; void *sp28; u32 pad28; void *sp30; u32 pad30; void *sp38; u32 pad38; void *sp40; u32 pad40; s32 *sp48; u32 pad48; } stack_locals;
void func_8001B858(void *arg0)
{
  unsigned int temp_a1;
  void *temp_a0;
  void *temp_v0;
  void *temp_v1;
  void *temp_s0;
  stack_locals frame;
  D_8008E9B0_type *final_global;
  s32 **sp48_pointer;
  *((s32 *) (((char *) arg0) + 0x30)) = 0;
  if (D_80089830.value_34 != 0)
  {
    func_80024834(&D_80089830, 0);
  }
  temp_a1 = *((s16 *) (((char *) arg0) + 0x2C));
  D_8008F098 = temp_a1;
  func_8002E428(&D_8008ABE0, temp_a1);
  temp_v1 = *((void **) (((char *) arg0) + 0));
  temp_v0 = *((void **) (((char *) arg0) + 4));
  temp_s0 = arg0 + 0x34;
  *((void ***) (((char *) temp_v1) + 4)) = (void **) temp_v0;
  *(*((void ***) (((char *) arg0) + 4))) = *((void **) (((char *) arg0) + 0));
  for (;;)
  {
    temp_a0 = *((void **) (((char *) arg0) + 0x34));
    frame.sp18 = temp_s0;
    frame.sp10 = temp_a0;
    if (temp_a0 != temp_s0)
    {
      *((void ***) (((char *) (*((void **) (((char *) temp_a0) + 0)))) + 4)) = (void **) (*((void ***) (((char *) temp_a0) + 4)));
      *(*((void ***) (((char *) temp_a0) + 4))) = *((void **) (((char *) temp_a0) + 0));
      sp48_pointer = &frame.sp48;
      frame.sp48 = &D_8008BA98;
      temp_a0 = frame.sp10;
      frame.sp28 = temp_a0;
      frame.sp40 = temp_a0;
      frame.sp38 = temp_a0;
      func_8001C210(temp_a0, sp48_pointer);
      temp_v0 = frame.sp38;
      temp_v1 = frame.sp28;
      frame.sp30 = temp_v0;
      frame.sp20 = temp_v1;
      continue;
    }
    break;
  }

  func_80016604(&D_800827A4);
  func_8003E500(&D_80083AF0, -1);
  func_800149E4(*((s32 *) (((char *) arg0) + 0x28)));
  func_8003FEDC(final_global = &D_8008E9B0);
  final_global->value_1c = 1;
}


