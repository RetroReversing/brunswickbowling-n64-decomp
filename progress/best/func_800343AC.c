s32 func_800149E4();
s32 func_8001AD28();
s32 func_8001BDE4();
s32 func_8001C210();
s32 func_80021480();
s32 func_80022560();
s32 func_80022B18();
s32 func_80036B64();
s32 func_800375C0();
s32 func_8003ED40();
s32 func_8003F2F0();
s32 func_8003F6FC();
s32 func_8004217C();
s32 func_800431D4();
s32 func_800431F4();
s32 func_800432AC();
s32 func_80046188();
s32 func_80046730();
s32 func_80048718();
s32 func_8004DAF8();
s32 func_8004EA00();
s32 func_800527A0();
extern s32 D_80077924;
extern s32 D_80077934;
extern s32 D_8007D704;
extern s32 D_8007F618;
extern s32 D_80081AD0;
extern s32 D_800825D8;
extern s32 D_800827A4;
extern s32 D_80082F00;
extern s32 D_80082F78;
extern s32 D_800833B0;
extern s32 D_80083AF0;
extern s32 D_80083BA8;
extern s32 D_800890E8;
extern s32 D_800891B0;
extern s32 D_8008B3A4;
extern s32 D_8008C8F4;
extern s32 D_8008CBAC;
extern s32 D_8008ED80;
extern s32 D_8008F2F0;
extern s32 D_800927B0;
extern s32 D_80095CF0;
extern s32 D_8009CC40;
extern s32 D_8009CE10;
void func_800343AC(void *arg0, s32 *arg1)
{
  s32 *sp18;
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
  s32 *var_s4;
  s32 *var_v0_2;
  s32 *var_v0_4;
  s32 var_a0;
  s8 var_v0_3;
  volatile int var_v0_5;
  void **var_v1;
  void *var_v0;
  var_s4 = arg1;
  func_800527A0(0);
  func_80048718();
  if (D_8007D704 != 0)
  {
    var_a1 = &D_80077924;
    func_8003F6FC(&D_80083AF0, var_a1);
  }
  else
  {
    var_a1 = &D_80077934;
    func_8003F6FC(&D_80083AF0, var_a1);
  }
  func_80036B64(0x78);
  var_v0 = D_8007F618 + 0x1CC;
  var_a0 = 5;
  var_v1 = D_80081AD0 + 0x14;
  do
  {
    *var_v1 = var_v0;
    var_v1 -= 4;
    var_a0 -= 1;
    var_v0 -= 0x5C;
  }
  while (var_a0 >= 0);
  var_v0_2 = *((s32 **) (((s8 *) arg0) + 8));
  temp_a0 = arg0 + 8;
  for (;;)
  {
    sp18 = var_v0_2;
    sp20 = temp_a0;
    if (sp18 != temp_a0)
    {
      var_v0_3 = 1;
      if (sp18 != (&D_800827A4))
      {
        var_v0_2 = *sp18;
        sp20 = sp18;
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
    do
    {
      *((void ***) (((s8 *) (*((void **) (((s8 *) D_800827A4) + 0)))) + 4)) = (void **) (*((void ***) (((s8 *) D_800827A4) + 4)));
      *(*((void ***) (((s8 *) D_800827A4) + 4))) = *((void **) (((s8 *) D_800827A4) + 0));
    }
    while (0);
  }
  var_v0_4 = *((s32 **) (((s8 *) arg0) + 8));
  temp_a0_2 = arg0 + 8;
  sp18 = var_v0_4;
  loop_13:
  sp20 = temp_a0_2;

  if (sp18 != temp_a0_2)
  {
    var_v0_5 = 1;
    if (sp18 != (&D_8008B3A4))
    {
      s32 *var_v0_4_a1;
      var_v0_4_a1 = *sp18;
      sp20 = sp18;
      sp18 = var_v0_4_a1;
      goto loop_13;
    }
  }
  else
  {
    var_v0_5 = 0;
  }
  if (var_v0_5 != 0)
  {
    do
    {
      *((void ***) (((s8 *) (*((void **) (((s8 *) D_8008B3A4) + 0)))) + 4)) = (void **) (*((void ***) (((s8 *) D_8008B3A4) + 4)));
      *(*((void ***) (((s8 *) D_8008B3A4) + 4))) = *((void **) (((s8 *) D_8008B3A4) + 0));
    }
    while (0);
  }
  func_80046188(&D_8008F2F0, &D_8008B3A4);
  func_8001AD28(&D_80082F00);
  func_800431D4(&D_8008ED80);
  func_8004DAF8();
  D_8009CC40 = 1;
  func_80046730(5, 2, 0x5000, 0x10);
  func_8004EA00(&D_8009CE10, 0, 0, 0, 1);
  D_80095CF0 = 0;
  *((u16 *) (((s8 *) D_8009CE10) + 0x70)) = (u16) ((*((u16 *) (((s8 *) D_8009CE10) + 0x70))) & 0xBFFF);
  func_800432AC(&D_8008ED80);
  func_800431F4(&D_8008ED80);
  func_80022B18(&D_800891B0);
  func_8003ED40(&D_80083AF0);
  func_800149E4(&D_800825D8);
  D_8008CBAC = 0;
  D_800927B0 = 0;
  func_80021480(&D_80083BA8);
  func_8003F2F0(&D_80083AF0);
  if ((*((s32 *) (((s8 *) D_800890E8) + 0x14))) != 0)
  {
    func_80022560(&D_800890E8);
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
  func_8001C210(&D_80082F78, &sp50);
  sp38 = sp40;
  sp28 = sp30;
  func_8001BDE4(&D_80082F78, var_s4);
  func_8004217C(&D_8008ED80, 5);
  func_800375C0(&D_8008C8F4, 0);
  *((s32 *) (((s8 *) D_80083AF0) + 0xA0)) = 1;
}

