typedef struct { s32 pad0[20]; s32 unk50; void *unk54; void *unk58; } Obj8E7F0;
typedef struct { s32 unk0; void *unk4; s32 unk8; s32 unkC; } Entry83014;
extern Obj8E7F0 D_8008E7F0;
extern char D_80083060[];
extern char D_80082FC4[];
extern Entry83014 D_80083014[];
void func_800233FC(void *, s32);

s32 func_8001C280(s32 arg0) {
    Obj8E7F0 *obj = &D_8008E7F0;
    void *table = D_80082FC4;

    obj->unk50 = 3;
    obj->unk54 = D_80083060;
    obj->unk58 = table;
    D_80083014[arg0].unk4 = obj;
    func_800233FC(table, *(s16 *)((char *)table + 0x20));
    return 1;
}
