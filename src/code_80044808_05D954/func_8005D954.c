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
s32 resetSeqChannel();
extern s32 nextBankHandle;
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
/* Fills a voice record from bank entry entryIndex, assigns the next bank handle and returns it. */ s32 func_8005D954(void *voice, void *bank, s32 entryIndex, s16 arg3, s32 arg4, s32 arg5)
{
  char *__repair_addr;
  s32 unusedV0;
  s32 bankWord;
s32 __repair_phase_temp_v1;
  resetSeqChannel();
  ((__repair_record_arg0 *) voice)->field_A6 = entryIndex;
  ((__repair_record_arg0 *) voice)->field_78 = bank;
 __repair_rows: { ((__repair_record_arg0 *) voice)->field_9E = arg3; ((__repair_record_arg0 *) voice)->field_B0 = (s16) arg4; ((__repair_record_arg0 *) voice)->field_44 = (s32) nextBankHandle; ((__repair_record_arg0 *) voice)->field_48 = arg5; bankWord = *((s32 *) (((char *) bank) + 0x10)); nextBankHandle += 1; if (bankWord != 0) { ((__repair_record_arg0 *) voice)->field_7C = bankWord; } __repair_addr = (char *) (bank + (entryIndex * 8)); __repair_phase_temp_v1 = *((s32 *) (((char *) __repair_addr) + 0x18)); ((__repair_record_arg0 *) voice)->field_80 = __repair_phase_temp_v1; }
if (0) { do { goto __repair_rows; } while (0); }
  ((__repair_record_arg0 *) voice)->field_4 = __repair_phase_temp_v1;
  return ((__repair_record_arg0 *) voice)->field_44;
}

