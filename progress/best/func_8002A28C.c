extern unsigned short D_80082D52;
s32 func_8000EC00();
s32 func_800149E4();
s32 blinkListProcess();
s32 listInsertAfter();
s32 finishPendingVoice();
s32 resetFrameCounters();
s32 placeCountTile();
s32 setupObjectFromRecord();
extern char blinkListHead[];
extern char D_800827C4[];
extern s32 D_80082DAC;
extern char pendingVoice[];
extern char D_8008A328[];
extern char D_8008ABE0[];
extern char D_8008B470[];
extern char gameState[];
extern s16 blinkValue;
extern s32 D_80092524;
extern s32 D_800925F0;
extern s32 blinkActive;
extern s32 D_80092788;
extern s32 D_80092854;
typedef struct { unsigned char head[0x5AE]; unsigned short field; } __repair_view5AE_u16;
void func_8002A28C(void *arg0)
{
  s32 sp18;
  s32 sp20;
  volatile long sp28;
  s32 sp30;
  void *sp38;
  char *var_s0;
  s32 temp_a0;
    s32 __repair_temp_a0_1;
  s32 temp_v1;
  s32 var_s1;
  s32 var_s1_entry;
  s16 __repair_narrow_temp_v1;
  *((void ***) (((char *) (*((void **) (((char *) arg0) + 0)))) + 4)) = (void **) (*((void ***) (((char *) arg0) + 4)));
  *(*((void ***) (((char *) arg0) + 4))) = *((void **) (((char *) arg0) + 0));
  temp_a0 = *((s32 *) (((char *) arg0) + 0x20));
  sp38 = gameState;
  sp38 += 8;
  sp18 = temp_a0;
  sp30 = temp_a0;
  listInsertAfter(temp_a0, &sp38);
  sp28 = temp_a0;
  __repair_temp_a0_1 = sp28;
  var_s1_entry = sp28;
  sp28 = var_s1_entry;
  temp_a0 = var_s1_entry;
  (((__repair_view5AE_u16 *)&blinkListHead)->field) = (u16) (*((u16 *) (((char *) arg0) + 0x18)));
  do
  {
    do
    {
      do
      {
        var_s1 = 0;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  if (((s16) (*((u16 *) (((char *) arg0) + 0x18)))) != (*((s16 *) (((char *) arg0) + 0x1A))))
  {
    blinkListProcess(blinkListHead);
    do
    {
      func_8000EC00((s16) (*((u16 *) (((char *) arg0) + 0x18))), 0);
    }
    while (0);
    var_s0 = D_8008A328;
    do
    {
      resetFrameCounters(var_s0);
      var_s1 += 1;
      var_s0 += 0x18;
    }
    while (var_s1 < 6);
  }
  else
  {
    func_8000EC00(*((s16 *) (((char *) arg0) + 0x1C)), 0);
  }
  setupObjectFromRecord(D_8008B470, D_800827C4, 0);
  D_80082DAC = 1;
  if ((*((s32 *) (((char *) arg0) + 0x28))) == 0)
  {
    D_80092524 = 0;
    D_800925F0 = 0;
  }
  if ((*((s32 *) (((char *) arg0) + 0x2C))) == 0)
  {
    D_80092788 = 0;
  }
  if ((*((s32 *) (((char *) arg0) + 0x30))) == 0)
  {
    blinkActive = 0;
  }
  D_80092854 = 1;
  func_800149E4(*((s32 *) (((char *) arg0) + 0x38)));
  temp_v1 = *((s32 *) (((char *) arg0) + 0x34));
  __repair_narrow_temp_v1 = (s16) temp_v1;
  blinkValue = __repair_narrow_temp_v1;
  placeCountTile(D_8008ABE0, __repair_narrow_temp_v1);
  if ((*((s32 *) (((char *) arg0) + 0x24))) != 0)
  {
    finishPendingVoice(pendingVoice, 1);
  }
  blinkListProcess(D_800827C4 - 0x20);
}
