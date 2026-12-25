extern char D_80075A20[];
extern char D_80078BF8[];
extern char rootContainer[];
typedef struct { u8 pad_0[0x8]; void * f8; u8 pad_C[0x4]; s32 * f10; } PtrRec_8E760;
/* Sets up rootContainer: installs the container vtable, makes its child list empty, then installs the root vtable. */ void constructRootContainer(void) {
    void *childList;

    ((PtrRec_8E760 *) rootContainer)->f10 = (s32 *) D_80075A20;
    childList = rootContainer + 8;
    *(void **) ((s8 *) childList + 4) = childList;
    ((PtrRec_8E760 *) rootContainer)->f8 = childList;
    ((PtrRec_8E760 *) rootContainer)->f10 = (s32 *) D_80078BF8;
}
