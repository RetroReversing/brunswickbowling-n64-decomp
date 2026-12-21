typedef struct VT { char pad[0x40]; s16 delta; s16 pad42; void *(*fn)(); } VT;
typedef struct Obj { VT *vt; } Obj;
typedef struct Holder { char pad[0x44]; Obj *obj; } Holder;
extern Holder *playerNameTable[];
extern s32 tvRoundCounter;
s32 func_80016CF0(void) {
    Obj *o; VT *vt; s32 a;
    s32 ok = tvRoundCounter >= 6;
    if (!ok) {
        return 0;
    }
    a = ((s16 *)playerNameTable[0]->obj->vt->fn((char *)playerNameTable[0]->obj + playerNameTable[0]->obj->vt->delta, 9))[2];
    o = playerNameTable[1]->obj;
    vt = o->vt;
    return a == ((s16 *)vt->fn((char *)o + vt->delta, 9, vt))[2];
}
