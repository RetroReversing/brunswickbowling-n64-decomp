extern char D_80075A20[];
extern char D_80078BF8[];
extern char D_8008E760[];
typedef struct { u8 pad_0[0x8]; void * f8; u8 pad_C[0x4]; s32 * f10; } PtrRec_8E760;
void func_8003DBE8(void) {
    void *listHead;

    ((PtrRec_8E760 *) D_8008E760)->f10 = (s32 *) D_80075A20;
    listHead = D_8008E760 + 8;
    *(void **) ((s8 *) listHead + 4) = listHead;
    ((PtrRec_8E760 *) D_8008E760)->f8 = listHead;
    ((PtrRec_8E760 *) D_8008E760)->f10 = (s32 *) D_80078BF8;
}
