extern char D_80089110[];
s32 *func_80022B80(s32 arg0, void *arg1, s32 *arg2)
{
  s32 __repair_store_0;
  volatile
  s32 sp0;
  s32 *var_a2;
  char *var_v1;
  s32 temp_a0;
  void *var_a1;
  s32 temp_copy;
  var_a1 = arg1;
  var_a2 = arg2;
  if (var_a2 == NULL)
  {
    var_a2 = D_80089110;
  }
  temp_a0 = var_a1 + 0xA0;
  { s32 *m = var_a2;
  var_v1 = m;
 do { sp0 = *((s32 *) (((char *) m) + 4)); loop_goto_1: {
   unsigned long __repair_store_1; __repair_store_1 = (s32) (*((s32 *) (((char *) var_a1) + 4))); __repair_store_0 = (s32) (*((s32 *) (((char *) var_a1) + 0))); *((s32 *) (((char *) var_v1) + 0)) = __repair_store_0; __repair_store_0 = (s32) (*((s32 *) (((char *) var_a1) + 0xC))); *((s32 *) (((char *) var_v1) + 8)) = (s32) (*((s32 *) (((char *) var_a1) + 8))); *((s32 *) (((char *) var_v1) + 4)) = __repair_store_1; *((s32 *) (((char *) var_v1) + 0xC)) = __repair_store_0; do { var_a1 += 0x10; var_v1 += 0x10; } while (0); } if (var_a1 != temp_a0) { goto loop_goto_1; } } while (0);
  *((s32 *) (((char *) m) + 4)) = sp0;
  }
  return var_a2;
}
