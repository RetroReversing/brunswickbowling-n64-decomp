s32 guPerspective(s32, s32, s32, f32, f32, f32, f32);
extern f32 D_80079BE0;
extern f32 D_80079BE4;
extern f32 D_80079BE8;
extern u16 defaultViewWidth;
extern f32 D_8009CBD4;
extern u16 defaultViewHeight;
extern s32 D_8009CD84;
void func_8004E194(void *arg0, f32 unused_parameter, s32 arg1)
{
  s32 *__base_D_8009CD84;
  __base_D_8009CD84 = &D_8009CD84;
 { {
   __typeof__((arg0 + ((((*__base_D_8009CD84) ^ 1) << 6) + 0xA0)) + 0) callArg = arg0 + ((((*__base_D_8009CD84) ^ 1) << 6) + 0xA0);
   __typeof__((arg0 + ((((*__base_D_8009CD84) ^ 1) * 2) + 0x1A0)) + 0) callArg1 = arg0 + ((((*__base_D_8009CD84) ^ 1) * 2) + 0x1A0);
   __typeof__((((f32) defaultViewWidth) / (((f32) defaultViewHeight) / D_8009CBD4)) + 0) callArg2 = ((f32) defaultViewWidth) / (((f32) defaultViewHeight) / D_8009CBD4);
   __typeof__((10.0f) + 0) callArg3 = 10.0f;
   __typeof__((5000.0f) + 0) callArg4 = 5000.0f;
   __typeof__((1.0f) + 0) callArg5 = 1.0f;
   *(&D_8009CD84) = (*__base_D_8009CD84) ^ 1;
   guPerspective(callArg, callArg1, arg1, callArg2, callArg3, callArg4, callArg5);
 } *((u16 *) (((char *) arg0) + 0x70)) = (u16) ((*((u16 *) (((char *) arg0) + 0x70))) & 0xEFFF); }
}
