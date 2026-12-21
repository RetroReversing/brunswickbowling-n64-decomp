s32 normalizeVec3d();
extern f64 D_800734A0;
extern f64 D_800734A8;
extern char D_8007C508[];

void func_80010A28(s32 arg0, void *arg1, void *arg2)
{
    s32 off;
    f64 cc[3];
    f64 t;
    f64 r68;
    char *rec;
    char *a1;
    char *a2;

    a1 = (char *)arg1;
    a2 = (char *)arg2;
    off = arg0 * 0xC8;
    do { normalizeVec3d(off + (s32)D_8007C508); } while (0);
    cc[0] = (*(f64 *)(a1 + 8) * *(f64 *)(a2 + 0x10)) - (*(f64 *)(a2 + 8) * *(f64 *)(a1 + 0x10));
    cc[1] = (*(f64 *)(a1 + 0x10) * *(f64 *)(a2 + 0)) - (*(f64 *)(a1 + 0) * *(f64 *)(a2 + 0x10));
    rec = (char *)D_8007C508 - 0x18 + off;
    cc[2] = (*(f64 *)(a1 + 0) * *(f64 *)(a2 + 8)) - (*(f64 *)(a1 + 8) * *(f64 *)(a2 + 0));
    t = ((*(f64 *)(rec + 0x18) * cc[0]) + (*(f64 *)(rec + 0x20) * cc[1]) + (*(f64 *)(rec + 0x28) * cc[2])) * D_800734A0;
    r68 = *(f64 *)(rec + 0x68) + t * *(f64 *)(rec + 0x18);
    *(f64 *)(rec + 0x68) = r68;
    *(f64 *)(rec + 0x70) += t * *(f64 *)(rec + 0x20);
    *(f64 *)(rec + 0x78) += t * *(f64 *)(rec + 0x28);
    *(f64 *)(rec + 0x68) = (cc[0] * D_800734A8) + (r68);
    *(f64 *)(rec + 0x70) = *(f64 *)(rec + 0x70) + cc[1] * D_800734A8;
    *(f64 *)(rec + 0x78) = *(f64 *)(rec + 0x78) + cc[2] * D_800734A8;
    *(f64 *)(rec + 0x50) += *(f64 *)(a2 + 0);
    *(f64 *)(rec + 0x58) += *(f64 *)(a2 + 8);
    *(f64 *)(rec + 0x60) += *(f64 *)(a2 + 0x10);
}
