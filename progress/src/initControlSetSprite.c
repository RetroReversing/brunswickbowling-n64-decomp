void freeSpriteGroup(void *);
s32 initSprite(s32 *, s32 *, s32 *, s32);
extern s32 spriteTag;
extern s32 controlSetName1;
extern s32 controlSetName2;
extern s32 controlSetName3;
extern s32 controlSetSprite;

/* Sets up a control-set sprite group once: frees the old group, points the name list at the three control-set names, loads the first sprite and centers it horizontally. */
void initControlSetSprite(void *group)
{
    if (*((s32 *) (((s8 *) group) + 0)) != 4)
    {
        freeSpriteGroup(group);
        *((void **) (((s8 *) group) + 4)) = (void *) (((s8 *) group) + 0x28);
        *((void **) (((s8 *) group) + 0x28)) = &controlSetName1;
        *((void **) (((s8 *) group) + 0x2C)) = &controlSetName2;
        *((s32 *) (((s8 *) group) + 0)) = 4;
        *((void **) (((s8 *) group) + 0x30)) = &controlSetName3;
        initSprite(&controlSetSprite, *((s32 **) (((s8 *) group) + 0x28)), &spriteTag, 0);
        *((s16 *) (((s8 *) &controlSetSprite) + 0x12)) = 0x3D;
        *((s16 *) (((s8 *) &controlSetSprite) + 0x10)) = (s16) (((s32) (0x15E - *((u16 *) (((s8 *) &controlSetSprite) + 0x16))) >> 1) + 0xF0);
    }
}
