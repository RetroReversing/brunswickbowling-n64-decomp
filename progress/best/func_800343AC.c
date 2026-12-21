s32 func_800149E4();
s32 releaseVoiceSlots();
s32 queueItem();
s32 listInsertAfter();
s32 func_80021480();
s32 startLegalScreen();
s32 applyAudioSettings();
s32 runHudFrames();
s32 startVoiceRequest();
s32 initSceneObjects();
s32 initScoreScreenObj();
s32 initScoreScreenPanel();
s32 pushObjectSlot();
s32 func_800431D4();
s32 randomizeUiSprite();
s32 initMenuSprites();
s32 stopActiveSoundVoice();
s32 setupScene();
s32 func_80048718();
s32 presentGfxFrame();
s32 setFillColor();
s32 waitForGfxTasksIdle();
extern s32 D_80077924;
extern s32 D_80077934;
extern s32 D_8007D704;
extern s32 playerNames;
extern s32 playerNameTable;
extern s32 D_800825D8;
extern s32 blinkListHead[];
extern s32 D_80082F00;
extern s32 D_80082F78;
extern s32 D_800833B0;
extern s32 scoreScreenObj;
extern s32 saveStream;
extern s32 D_800890E8;
extern s32 spareSlotTable;
extern s32 matchModeState;
extern s32 D_8008C8F4;
extern s32 D_8008CBAC;
extern s32 hudRec;
extern s32 emptyRootObject7;
extern s32 D_800927B0;
extern s32 D_80095CF0;
extern s32 D_8009CC40;
extern s32 D_8009CE10;
void func_800343AC(void *arg0_in)
{
  void * arg0;
  s32 *sp18;
s32 *__repair_phase_sp18;
  s32 *sp20;
  s32 *sp28;
  s32 *sp30;
  s32 *sp38;
  s32 *sp40;
  s32 *sp48;
  void *sp50;
  s32 *temp_a0;
  s32 *temp_a0_2;
  s32 *var_a1;
s32 *__repair_phase_var_a1;
  s32 *var_s4;
  s32 *var_v0_2;
  s32 *var_v0_4;
  s32 var_a0;
  s8 var_v0_3;
  s8 var_v0_5;
  void **var_v1;
void **__repair_phase_var_v1;
  void *var_v0;
  arg0 = arg0_in;
  var_s4 = var_a1;
  waitForGfxTasksIdle();
  func_80048718();
  if (D_8007D704 != 0)
  {
    var_a1 = &D_80077924;
    initScoreScreenPanel(&scoreScreenObj, var_a1);
  }
  else
  {
    __repair_phase_var_a1 = &D_80077934;
    initScoreScreenPanel(&scoreScreenObj, __repair_phase_var_a1);
  }
  runHudFrames(0x78);
  var_a0 = 5;
  var_v1 = (s32)&playerNameTable;
  { s32 old, add, sum; do { do { do { do { old = var_v1; } while (0); } while (0); } while (0); } while (0);add = 0x14;sum = old + add;do { do { __repair_phase_var_v1 = sum; } while (0); } while (0); }
  var_v0 = playerNames + 0x1CC;
  do
  {
    *__repair_phase_var_v1 = var_v0;
    __repair_phase_var_v1 -= 4;
    var_a0 -= 1;
    var_v0 -= 0x5C;
  }
  while (var_a0 >= 0);
  sp50 = *((s32 **) (((s8 *) arg0) + 8)); var_v0_2=(s32 *)sp50;
  temp_a0 = arg0 + 8;
  for (;;)
  {
    __repair_phase_sp18 = var_v0_2;
    sp20 = temp_a0;
    if (__repair_phase_sp18 != temp_a0)
    {
      var_v0_3 = 1;
      if (__repair_phase_sp18 != (&blinkListHead[0]))
      {
        var_v0_2 = *__repair_phase_sp18;
        sp20 = __repair_phase_sp18;
        continue;
      }
    }
    else
    {
      var_v0_3 = 0;
    }
    break;
  }

  if (var_v0_3 != 0)
  {
    *((void ***) (((s8 *) (*((void **) (((s8 *) blinkListHead[0]) + 0)))) + 4)) = (void **) (*((void ***) (((s8 *) blinkListHead[0]) + 4))); do
    {
      *(*((void ***) (((s8 *) blinkListHead[0]) + 4))) = *((void **) (((s8 *) blinkListHead[0]) + 0));
    }
    while (0);
  }
  var_v0_4 = *((s32 **) (((s8 *) arg0) + 8));
  temp_a0_2 = arg0 + 8;
  sp18 = var_v0_4;
  for (;;) {
      sp20 = temp_a0_2;

      if (sp18 != temp_a0_2)
      {
        var_v0_5 = 1;
        if (sp18 != (&matchModeState))
        {
          temp_a0_2 = *sp18;
          sp20 = sp18;
          sp18 = temp_a0_2;
          continue;
        }
      }
      else
      {
        var_v0_5 = 0;
      }
      break;
  }
  if (var_v0_5 != 0)
  {
    do
    {
      *((void ***) (((s8 *) (*((void **) (((s8 *) matchModeState) + 0)))) + 4)) = (void **) (*((void ***) (((s8 *) matchModeState) + 4)));
      *(*((void ***) (((s8 *) matchModeState) + 4))) = *((void **) (((s8 *) matchModeState) + 0));
    }
    while (0);
  }
  stopActiveSoundVoice(&emptyRootObject7);
  releaseVoiceSlots(&D_80082F00);
  func_800431D4(&hudRec);
  presentGfxFrame();
  D_8009CC40 = 1;
  setupScene(5, 2, 0x5000, 0x10);
  setFillColor(&D_8009CE10, 0, 0, 0, 1);
  {
    __typeof__(((u16) ((*((u16 *) (((s8 *) D_8009CE10) + 0x70))) & 0xBFFF)) + 0) callArg = (u16) ((*((u16 *) (((s8 *) D_8009CE10) + 0x70))) & 0xBFFF);
    D_80095CF0 = 0;
    *((u16 *) (((s8 *) D_8009CE10) + 0x70)) = callArg;
  }
  initMenuSprites(&hudRec);
  randomizeUiSprite(&hudRec);
  applyAudioSettings(&spareSlotTable);
  initSceneObjects(&scoreScreenObj);
  func_800149E4(&D_800825D8);
  D_8008CBAC = 0;
  D_800927B0 = 0;
  func_80021480(&saveStream);
  initScoreScreenObj(&scoreScreenObj);
  if ((*((s32 *) (((s8 *) D_800890E8) + 0x14))) != 0)
  {
    startLegalScreen();
    return;
  }
  if (var_s4 == NULL)
  {
    var_s4 = &D_800833B0;
  }
  sp30 = &D_80082F78;
  sp50 = arg0 + 8;
  sp48 = &D_80082F78;
  sp40 = &D_80082F78;
  listInsertAfter(&sp50);
  sp38 = sp40;
  sp28 = sp30;
  queueItem(&D_80082F78, var_s4);
  pushObjectSlot(&hudRec, 5);
  startVoiceRequest(&D_8008C8F4, 0);
  *((s32 *) (((s8 *) scoreScreenObj) + 0xA0)) = 1;
}

