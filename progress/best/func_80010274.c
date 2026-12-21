extern u8 cameraFrame[];

void func_80010274(void) {
    u8 *b;
    volatile f64 sp[3];
    f64 t_ft1;
    f64 t_fa0;
    f64 t_fs2;
    f64 t_fv0;
    f64 t_fv1;
    f64 t_ft0;

    b = cameraFrame; do { } while (0);
    t_ft1 = -(*(f64 *)(b + 0x58) * *(f64 *)(b + 0x68));
    t_fa0 = (*(f64 *)(b + 0x58) * *(f64 *)(b + 0x60)) - (*(f64 *)(b + 0x48) * *(f64 *)(b + 0x70));
    t_fs2 = *(f64 *)(b + 0x48) * *(f64 *)(b + 0x68);
    t_ft0 = -(*(f64 *)(b + 0x58) * *(f64 *)(b + 0x80));
    t_fv1 = (*(f64 *)(b + 0x58) * *(f64 *)(b + 0x78)) - (*(f64 *)(b + 0x48) * *(f64 *)(b + 0x88));
    t_fv0 = *(f64 *)(b + 0x48) * *(f64 *)(b + 0x80);
    sp[0] = t_ft1;
    sp[2] = t_fs2;
    sp[0] = t_ft0;
    sp[2] = t_fv0;
    sp[1] = t_fa0;
    *(f64 *)(b + 0x60) = *(f64 *)(b + 0x60) + t_ft1;
    *(f64 *)(b + 0x70) = *(f64 *)(b + 0x70) + t_fs2;
    sp[1] = t_fv1;
    *(f64 *)(b + 0x78) = *(f64 *)(b + 0x78) + t_ft0;
    *(f64 *)(b + 0x88) = *(f64 *)(b + 0x88) + t_fv0;
    *(f64 *)(b + 0x68) = *(f64 *)(b + 0x68) + t_fa0;
    *(f64 *)(b + 0x80) = *(f64 *)(b + 0x80) + t_fv1;
}
