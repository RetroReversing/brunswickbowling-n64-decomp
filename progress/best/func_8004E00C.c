typedef struct { s16 a; s16 b; u16 c; u16 d; } Quad;
s32 *heapAllocAligned(s32, s32, s32);
void *func_8004D480(void *, s32, s32);
s32 func_8004E304(void *, void *, s32);
void func_8004D314(void *);
s32 func_800715C0(s32, s32, s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_80079BD0;
extern f32 D_80079BD4;
extern f32 D_80079BD8;
extern f32 D_80079BDC;
extern s32 D_8009C898;
extern s32 D_8009CBB8;
extern u16 D_8009CBD0;
extern u16 D_8009CBE4;
extern s16 D_8009CD90;
extern char D_8009CD98[];
extern s32 D_8009CDD8;
extern char D_8009CDE0[];
extern char D_8009CE10[];
extern char func_8004E440[];

void func_8004E00C(s32 arg0) {
    Quad dst;
    Quad src;
    s32 temp_a0;
    f32 temp_ft0;
    f32 temp_fv0;
    s32 temp;

    do { src.a = 0;
    src.b = 0;
    D_8009CD90 = 0;
    src.c = D_8009CBD0;
    src.d = D_8009CBE4;
    dst = src;
    temp_a0 = *heapAllocAligned(D_8009C898, ((arg0 - 1) * 4) + (temp = (arg0 * 0x1A8) + 0x14), 0x10);
    D_8009CDD8 = temp_a0;
    func_800715C0(temp_a0, arg0, 0x1A8);
    *(s32 *) ((char *) func_8004D480(func_8004E440, D_8009CBB8, 0) + 0x10) = 2;
    func_8004E304(D_8009CE10, &dst, 0x3FFF);
    func_8004D314(D_8009CDE0); } while (0);
    temp_ft0 = (f32) D_8009CBD0;
    temp_fv0 = (f32) D_8009CBE4;
    guOrtho(D_8009CD98, -D_80079BD0 * temp_ft0, temp_ft0 * D_80079BD0, -temp_fv0 * D_80079BD0, temp_fv0 * D_80079BD0, D_80079BDC, 5000.0f, D_80079BD8);
}
