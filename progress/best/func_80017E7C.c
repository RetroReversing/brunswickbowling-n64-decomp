void listInsertAfter(void *, void **);
void initBlinkObject(void *);
u32 randRange(s32);
void decrementCountDisplay(s32 *);
void copyWordsToObject(void *);
void setObjectPos(void *, f32, f32, f32);
void syncEntryTable(void *);
s32 lookupTablePair(s32, s32, f64 *, f64 *);
s32 func_800149E4(s32 *);
s32 setActiveItem(s32 *, s32 *);
s32 func_80016F8C();
s32 func_800177C0(void *);
s16 applyThrowResult(void *, s32);
s32 func_80017D3C(void *);
s32 func_80019ACC(s32 *);
s32 resetCountTileRuns(s32 *);
s32 advanceCountDisplay(s32 *);
s32 func_80038924(s32 *, s32);
s32 func_8003AEBC(u8);
s32 func_8004600C(s32 *);
s32 playRandomSoundVariant(s32 *, s32, s32);
extern f64 D_80074470;
extern f64 D_80074478;
extern f64 D_80074480;
extern f64 D_80074488;
extern f64 D_80074490;
extern f64 D_80074498;
extern s32 D_8007D704;
extern s32 currentPlayer[];
extern u8 playerNameTable[];
extern s32 D_80082418;
extern s32 D_80082488;
extern s32 blinkListHead;
extern s32 D_80082E5C;
extern s32 D_80082E90;
extern s32 D_80082ED0;
extern s32 D_800891DC;
extern s32 D_8008920C;
extern s32 blinkCursor;
extern s32 D_8008ABE0;
extern s32 D_8008CB50;
extern s32 D_8008F09C[];
extern s32 emptyRootObject7;
typedef struct 
{
  char pad0[0x14];
  s32 m14;
  s32 m18;
  s32 m1C;
  s32 m20;
  char pad24[0x10];
  s32 m34;
  s32 m38;
  s32 m3C;
  s32 m40;
  s32 m44;
  s32 m48;
  s32 m4C;
  char pad50[0x4];
  s16 m54;
  s16 m56;
  f64 m58;
  f64 m60;
  s32 m68;
} Rec_func_80017E7C_arg0;
typedef struct 
{
  char pad0[0x1C];
  s32 m1C;
} Rec_func_80017E7C_D_8008E9B0;
extern Rec_func_80017E7C_D_8008E9B0 D_8008E9B0;
typedef struct 
{
  char pad0[0x2];
  u16 m2;
  u16 m4;
} Rec_func_80017E7C_temp_a0;
typedef struct 
{
  char pad0[0x18];
  u8 m18;
  char pad19[0x3B];
  u16 m54;
} Rec_func_80017E7C_temp_v0;
typedef struct 
{
  char pad0[0x20];
  s16 m20;
  s16 m22;
  char pad24[0x2];
  s16 m26;
  u16 m28;
  s16 m2A;
  s16 m2C;
} Rec_func_80017E7C_hoist_D_800827A4;
typedef struct 
{
  char pad0[0xA0];
  s32 mA0;
} Rec_func_80017E7C_D_8009261C;
extern Rec_func_80017E7C_D_8009261C D_8009261C;
typedef struct 
{
  char pad0[0x7C];
  f32 m7C;
  char pad80[0x1C];
  s32 m9C;
  s32 mA0;
} Rec_func_80017E7C_D_800926E8;
extern Rec_func_80017E7C_D_800926E8 D_800926E8;
inline static u8 *inline_fn(int arg0, u8 *arg1)
{
  return (u8 *) (((char *) (*((s32 *) ((currentPlayer[0] * arg0) + arg1)))) + 0x1F);
}

void func_80017E7C(void *arg0_in)
{
  u8 *__base_D_80081AD0;
  s32 __index_D_80081AD0;
  void *arg0;
  int named_sum;
  s32 *hoist_D_800827A4;
  s32 *sp18;
  s32 *sp20;
  s32 *sp28;
  s32 *sp30;
  void *sp38;
  f64 sp40;
  f64 sp48;
  f64 temp_fv0;
  s16 temp_s0;
  s16 var_s1;
  s32 temp_ft2;
  s32 var_a0_2;
  s32 var_v1;
  s32 temp_s1;
  s32 temp_s2;
  s32 temp_s7;
  s32 var_s4;
  u8 temp_v1;
  void **temp_v0_2;
  void *temp_v0;
  s32 __repair_narrow_temp_s7;
  __base_D_80081AD0 = 0;
  arg0 = arg0_in;
  ((Rec_func_80017E7C_arg0 *) arg0)->m40 = 1;
  ((Rec_func_80017E7C_arg0 *) arg0)->m20 = 0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m1C = 0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m18 = 0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m14 = 0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m38 = 0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m34 = 0;
  copyWordsToObject(&D_8008E9B0);
  if (D_8007D704 == 0)
  {
    D_8008E9B0.m1C = 1;
  }
  func_80017D3C(arg0);
  ((Rec_func_80017E7C_arg0 *) arg0)->m68 = 0;
  func_800177C0(arg0);
  func_80016F8C();
  func_80038924(&D_8008CB50, 2);
  func_80038924(&D_8008CB50, 1);
  syncEntryTable(&D_800926E8);
  initBlinkObject(&blinkCursor);
  ((Rec_func_80017E7C_arg0 *) arg0)->m48 = 1;
  ((Rec_func_80017E7C_arg0 *) arg0)->m44 = 0;
  if (D_80082E5C != 0)
  {
    D_80082E5C = 0;
    sp18 = &blinkCursor;
    sp30 = &blinkCursor;
    sp28 = &blinkCursor;
    sp38 = arg0 + 8;
    listInsertAfter(&blinkCursor, &sp38);
    sp20 = sp28;
  }
  temp_v0 = *((s32 *) ((currentPlayer[0] * 4) + playerNameTable));
  named_sum = (u32) (temp_v0 + 0x54);
  var_s4 = ((Rec_func_80017E7C_temp_a0 *) ((void *) named_sum))->m2;
  temp_s1 = ((Rec_func_80017E7C_temp_v0 *) temp_v0)->m54;
  temp_s7 = ((Rec_func_80017E7C_temp_a0 *) ((void *) named_sum))->m4;
  if ((((Rec_func_80017E7C_temp_v0 *) temp_v0)->m18 ^ 2) == 0)
  {
    var_s1 = applyThrowResult(arg0, 0);
  }
  else
  {
    s32 *hoist_D_800827A4_a1;
    temp_s2 = (named_sum = var_s4 + 0xA) - randRange(0x15);
    temp_s0 = (temp_s1 + 0xA) - randRange(0x15);
    lookupTablePair(*((s32 *) ((currentPlayer[0] * 4) + playerNameTable)), D_8008F09C[0] == 0, &sp40, &sp48);
    temp_ft2 = (s32) (((sp40 * D_80074470) * D_80074478) + D_80074480);
    var_s4 = temp_s2;
    var_s1 = temp_s0;
    if (temp_s0 < temp_ft2)
    {
      var_s1 = (s16) temp_ft2;
    }
    temp_s1 = (s32) (((sp48 * D_80074470) * D_80074478) + D_80074480);
    if (temp_s1 < var_s1)
    {
      var_s1 = (s16) temp_s1;
    }
    if (((s16) temp_s2) < 2)
    {
      var_s4 = 2;
    }
    if (((s16) var_s4) >= 0x19D)
    {
      var_s4 = 0x19C;
    }
    temp_v0_2 = (currentPlayer[0] * 4) + playerNameTable;
    hoist_D_800827A4_a1 = &blinkListHead;
    ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4_a1)->m2C = (s16) (*((u8 *) (((char *) (*temp_v0_2)) + 0x1F)));
    ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4_a1)->m2A = (s16) (*((u8 *) (((char *) (*temp_v0_2)) + 0x20)));
  }
  func_8003AEBC(*inline_fn(4, playerNameTable));
  temp_fv0 = (((f64) var_s1) / D_80074488) * D_80074490;
  hoist_D_800827A4 = &blinkListHead;
  ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m28 = var_s4;
  ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m26 = var_s1;
  ((Rec_func_80017E7C_arg0 *) arg0)->m58 = temp_fv0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m60 = temp_fv0;
  resetCountTileRuns(&D_8008ABE0);
  __repair_narrow_temp_s7 = (s16) temp_s7;
  while (1)
  {
    if (__repair_narrow_temp_s7 != D_8008ABE0)
    {
      if (D_8008ABE0 < __repair_narrow_temp_s7)
      {
        advanceCountDisplay(&D_8008ABE0);
      }
      else
      {
        decrementCountDisplay(&D_8008ABE0);
      }
    }
    else
    {
      break;
    }
  }

  ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m20 = 0x80;
  ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m22 = 0x80;
  ((Rec_func_80017E7C_arg0 *) arg0)->m3C = 1;
  D_8009261C.mA0 = 0;
  setObjectPos(&D_8009261C, (f32) ((s16) ((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m28), 0.0f, 1680.0f);
  D_800926E8.mA0 = 0;
  {
    s32 *__fence_hoist_D_800827A4;
    {
      __fence_hoist_D_800827A4 = hoist_D_800827A4;
    }
    setObjectPos(&D_800926E8, (f32) ((Rec_func_80017E7C_hoist_D_800827A4 *) __fence_hoist_D_800827A4)->m26, 0.0f, 0.0f);
  }
  {
    typeof(((f32) (((Rec_func_80017E7C_arg0 *) arg0)->m58 * D_80074498)) + 0) callArg = (f32) (((Rec_func_80017E7C_arg0 *) arg0)->m58 * D_80074498);
    D_800926E8.m9C = 1;
    D_800926E8.m7C = callArg;
  }
  ((Rec_func_80017E7C_arg0 *) arg0)->m54 = 0;
  ((Rec_func_80017E7C_arg0 *) arg0)->m4C = 0;
  do
  {
    ((Rec_func_80017E7C_arg0 *) arg0)->m56 = 1;
    if (D_8008F09C[0] != 0)
    {
      hoist_D_800827A4 = &D_80082488;
      func_800149E4(hoist_D_800827A4);
    }
    else
    {
      hoist_D_800827A4 = &D_80082418;
      func_800149E4(hoist_D_800827A4);
    }
    func_80019ACC(&D_80082ED0);
    __base_D_80081AD0 = playerNameTable;
    __index_D_80081AD0 = currentPlayer[0] * 4;
    temp_v1 = *((u8 *) (((char *) (*((s32 *) (__base_D_80081AD0 + __index_D_80081AD0)))) + 0x18));
    var_a0_2 = 0;
    if (((temp_v1 ^ 2) == 0) || ((temp_v1 ^ 3) == 0))
    {
      var_a0_2 = 1;
    }
    if (var_a0_2 != 0)
    {
      hoist_D_800827A4 = &blinkListHead;
      setActiveItem(hoist_D_800827A4, &D_80082E90);
    }
    var_v1 = 0;
    if (((*((u8 *) (((char *) (*((s32 *) ((currentPlayer[0] * 4) + playerNameTable)))) + 0x18))) ^ 2) != 0)
    {
      var_v1 = D_800891DC != 0;
    }
    if (var_v1 != 0)
    {
      playRandomSoundVariant(&emptyRootObject7, 3, 0xB);
      return;
    }
  }
  while (0);
  if (D_8008920C != 0)
  {
    func_8004600C(&emptyRootObject7);
  }
}

