void **heapAllocAligned(s32, s32, s32);
s32 freeFromScoreHeap();
s32 sendDriveRequest();
s32 sendCartRequest();
s32 writeFileChunked();
s32 memsetBytes();
s32 sprintfToBuffer();
s32 shellSortRecords();
s32 stringLength();
extern char D_80079C60[];
extern char D_80079C84[];
extern char D_80079C90[];
extern char D_80079C98[];
extern char D_80079CA4[];
extern s32 D_80096FB0;
extern s32 scoreHeap;
extern u32 scoreRecordCount;
extern void *scoreRecords;
extern char D_8009DA80[];
extern s32 D_8009DB00;
extern s32 compareScoreRecords;
void func_80050EA4(void)
{
  void *p8009DA70;
  char *__base_D_8009DA80;
  s32 temp_a2;
  s32 temp_s6;
  s32 temp_v0_2;
  s32 var_s3;
  u32 var_s1;
  
  u32 var_s1_3;
  u32 var_s4;
  void **temp_v0;
  void **temp_v0_arm;
  void **var_v1;
  void *temp_a1;
  void *temp_a3;
  void *temp_s3;
  void *temp_v1;
  void *var_a0;
  void *var_s0;
    void **__base_D_8009DA70;

    __base_D_8009DA70 = &scoreRecords;
  var_s4 = 0;
  if (D_8009DB00 != 0)
  {
    var_a0 = p8009DA70;
    p8009DA70 = (*__base_D_8009DA70);
    var_s1 = 0 ;
    if (((u32) scoreRecordCount) > 0U)
    {
      do
      {
        if ((*((s32 *) (((char *) var_a0) + 0x1C))) != 0)
        {
          var_s4 = var_s4 + 1;
        }
        var_s1 += 1;
        var_a0 += 0x28;
      }
      while (var_s1 < ((u32) scoreRecordCount));
    }
    temp_v0 = heapAllocAligned(scoreHeap, var_s4 * 4, 4);
    do
    {
      var_s1 = 0;
    }
    while (0);
    temp_v0_arm = temp_v0; if (temp_v0 != NULL)
    {
      temp_s3 = *temp_v0_arm;
      __base_D_8009DA80 = D_8009DA80;
      sprintfToBuffer(__base_D_8009DA80, D_80079C60, D_80096FB0);
      do {
          var_a0 = p8009DA70;
          p8009DA70 = (*__base_D_8009DA70);
      } while (0);
      temp_s6 = sendDriveRequest(__base_D_8009DA80, 0);
      if ((*(u32 *)((char *)D_8009DA80 - 0x20)) != 0)
      {
        var_v1 = (0 * 4) + temp_s3;
        do
        {
          var_s1 += 1;
          if ((*((s32 *) (((char *) var_a0) + 0x1C))) != 0)
          {
            *var_v1 = var_a0;
            var_v1 += 1;
          }
          var_a0 += 0x28;
        }
        while (var_s1 < ((u32) (*(u32 *)((char *)D_8009DA80 - 0x20))));
      }
      shellSortRecords(temp_s3, var_s4, 4, &compareScoreRecords);
      var_s1_3 = 0;
      if (var_s4 != 0)
      {
        var_s0 = temp_s3;
        do
        {
          if (var_s1_3 != (var_s4 - 1))
          {
            temp_a1 = *((void **) (((char *) var_s0) + (var_s1_3 * 4)));
            var_s3 = (*(*((s32 **) (((char *) (*((void **) ((((char *) var_s0) + (var_s1_3 * 4)) + 4)))) + 0x1C)))) - ((*(*((s32 **) (((char *) temp_a1) + 0x1C)))) + (*((s32 *) (((char *) temp_a1) + 0x18))));
          }
          else
          {
            var_s3 = 0;
          }
          memsetBytes(__base_D_8009DA80, 0x20, 0x80);
          temp_a3 = *((void **) (((char *) var_s0) + (var_s1_3 * 4)));
          *(sprintfToBuffer(__base_D_8009DA80, D_80079C84, *(*((s32 **) (((char *) temp_a3) + 0x1C))), temp_a3) + __base_D_8009DA80) = 0x20;
          var_s1_3 += 1;
          *((s8 *) (((char *) (sprintfToBuffer(__base_D_8009DA80 + 0x1A, D_80079C90, *((s32 *) (((char *) (*((void **) (((char *) var_s0) + ((var_s1_3 - 1) * 4))))) + 0x18))) + (s32)__base_D_8009DA80)) + 0x1A)) = 0x20;
          temp_v1 = *((void **) (((char *) var_s0) + ((var_s1_3 - 1) * 4)));
          do { do { do { do { temp_a2 = *((s32 *) (((char *) temp_v1) + 0x18)); } while (0); } while (0); } while (0); } while (0);
          do { do { temp_v0_2 = *(*((s32 **) (((char *) temp_v1) + 0x1C))); } while (0); } while (0);
          *((s8 *) (((char *) (sprintfToBuffer(__base_D_8009DA80 + 0x28, D_80079C98, temp_v0_2 + temp_a2) + (s32)__base_D_8009DA80)) + 0x28)) = 0x20;
          sprintfToBuffer(__base_D_8009DA80 + 0x38, D_80079CA4, var_s3);
          writeFileChunked(temp_s6, __base_D_8009DA80, stringLength(__base_D_8009DA80));
        }
        while (var_s1_3 < var_s4);
      }
      sendCartRequest(temp_s6);
      D_80096FB0 += 1;
      freeFromScoreHeap(scoreHeap, temp_v0_arm);
    }
  }
}

