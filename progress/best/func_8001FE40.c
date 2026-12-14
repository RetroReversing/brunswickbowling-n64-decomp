s32 func_80037248();
s32 func_80037360();
extern char D_80083980[];
extern char D_8008C050[];
extern char D_8008C090[];
inline static s16 inline_fn(void *arg0)
{
  return *((s16 *) (((char *) arg0) + 0x24));
}

void func_8001FE40(void *arg0)
{
  s32 __repair_entry_var_s5;
  s32 var_s3;
  volatile short pad;
  s32 var_fp;
  s32 var_s1;
  s32 var_s2;
  s32 var_s4;
  s32 var_s5;
  void *temp_s0;
  void *var_s7;
  var_s4 = 0;
  var_s7 = arg0;
  var_fp = 0;
  loop_1:
  {
    {
      {
        var_s2 = 0;
      }
    }
  }

  if (var_s4 < 2)
  {
    s16 var_a2;
    var_a2 = 0xD9;
    if (var_s4 == 0)
    {
      var_a2 = 0xCA;
      var_s3 = *((s16 *) (((char *) arg0) + 0x24));
      var_s5 = 0x20;
    }
    else
    {
      var_s5 = -0x20;
      var_s3 = inline_fn(var_s7) + 0x120;
    }
    var_s1 = var_fp;
    __repair_entry_var_s5 = var_s5;
    do
    {
      temp_s0 = var_s1 + D_80083980;
      var_s1 += 8;
      var_s2 += 1;
      {
        do
        {
          func_80037248(*((s32 **) (((char *) temp_s0) + 0)), *((s32 *) (((char *) temp_s0) + 4)));
        }
        while (0);
      }
      var_s5 = var_s3;
      var_s3 += __repair_entry_var_s5;
      {
        func_80037360(*((s32 **) (((char *) temp_s0) + 0)), var_s5, var_a2, 1);
      }
    }
    while (var_s2 < 0xA);
    var_fp += 0x50;
    var_s7 += 2;
    var_s4 += 1;
    goto loop_1;
  }
  {
    {
      {
        do
        {
          func_80037360(D_8008C050, (s16) (((u16) inline_fn(arg0)) + 0x1E), 0xCC, 0);
        }
        while (0);
      }
    }
  }
  func_80037360(D_8008C090, (s16) ((*((u16 *) (((char *) arg0) + 0x26))) + 0xA0), 0xDB, 0);
}

