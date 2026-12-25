void guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern u16 defaultViewWidth;
extern f32 pixelAspect;
extern u16 defaultViewHeight;
extern s32 perspBufferIndex;

/* Flips the double-buffered perspective slot and rebuilds its matrix for the current field of view (fovy) and view aspect, with near 10 and far 5000. Clears the flag at +0x70 that marks the camera as needing a new perspective. */
void updatePerspectiveMatrix(void *camera, f32 fovy)
{
    perspBufferIndex ^= 1;
    guPerspective((char *) camera + ((perspBufferIndex << 6) + 0xA0), (u16 *) ((char *) camera + (perspBufferIndex * 2 + 0x1A0)), fovy,
                  (f32) defaultViewWidth / ((f32) defaultViewHeight / pixelAspect), 10.0f, 5000.0f, 1.0f);
    *(u16 *) ((char *) camera + 0x70) &= 0xEFFF;
}
