typedef struct { u8 b[0x94C]; } BlockA;
typedef struct { s32 w[0x78]; } BlockB;

void func_80021378(u8 *arg0) {
    *(BlockA *)(arg0 + 0x96C) = *(BlockA *)(arg0 + 0x20);
    *(BlockB *)(arg0 + 0x149C) = *(BlockB *)(arg0 + 0x12BC);
}
