s32 guPerspective(s32, s32, s32, f32, f32, f32, f32);
extern f32 D_80079BE0;
extern f32 D_80079BE4;
extern f32 D_80079BE8;
extern u16 D_8009CBD0;
extern f32 D_8009CBD4;
extern u16 D_8009CBE4;
extern s32 D_8009CD84;
void func_8004E194(void *arg0, f32 unused_parameter, s32 arg1)
{
  s32 *__base_D_8009CD84;
  __base_D_8009CD84 = &D_8009CD84;
 do { *__base_D_8009CD84 = (*__base_D_8009CD84) ^ 1; guPerspective(arg0 + ((((*__base_D_8009CD84) ^ 1) << 6) + 0xA0), arg0 + ((((*__base_D_8009CD84) ^ 1) * 2) + 0x1A0), arg1, ((f32) D_8009CBD0) / (((f32) D_8009CBE4) / D_8009CBD4), D_80079BE0, D_80079BE4, D_80079BE8); *((u16 *) (((char *) arg0) + 0x70)) = (u16) ((*((u16 *) (((char *) arg0) + 0x70))) & 0xEFFF); } while (0);
}
