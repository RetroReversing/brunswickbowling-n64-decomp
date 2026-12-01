#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099778 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066B48 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DC48 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014618 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD808 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DFB8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800826E8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002983C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6C88 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002510C in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B938 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EE68 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093744 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD54 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF408 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C028 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800893B4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C148 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089E54 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067AA8 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DC04 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0394 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089718 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F478 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097ED8 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067764 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 func_8005D618();
extern s32 D_800A5A70;
typedef struct 
{
  unsigned char pad_0[4];
  int field_4;
  unsigned char pad_8[60];
  int field_44;
  int field_48;
  unsigned char pad_4C[44];
  void *field_78;
  int field_7C;
  int field_80;
  unsigned char pad_84[26];
  short field_9E;
  unsigned char pad_A0[6];
  short field_A6;
  unsigned char pad_A8[8];
  short field_B0;
} __repair_record_arg0;
s32 func_8005D954(void *arg0, void *arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5)
{
  char *__repair_addr;
  s32 temp_v0;
  s32 temp_v1;
s32 __repair_phase_temp_v1;
  func_8005D618();
  ((__repair_record_arg0 *) arg0)->field_A6 = arg2;
  ((__repair_record_arg0 *) arg0)->field_78 = arg1;
 __repair_rows: { ((__repair_record_arg0 *) arg0)->field_9E = arg3; ((__repair_record_arg0 *) arg0)->field_B0 = (s16) arg4; ((__repair_record_arg0 *) arg0)->field_44 = (s32) D_800A5A70; ((__repair_record_arg0 *) arg0)->field_48 = arg5; temp_v1 = *((s32 *) (((char *) arg1) + 0x10)); D_800A5A70 += 1; if (temp_v1 != 0) { ((__repair_record_arg0 *) arg0)->field_7C = temp_v1; } __repair_addr = (char *) (arg1 + (arg2 * 8)); __repair_phase_temp_v1 = *((s32 *) (((char *) __repair_addr) + 0x18)); ((__repair_record_arg0 *) arg0)->field_80 = __repair_phase_temp_v1; }
if (0) { do { goto __repair_rows; } while (0); }
  ((__repair_record_arg0 *) arg0)->field_4 = __repair_phase_temp_v1;
  return ((__repair_record_arg0 *) arg0)->field_44;
}

