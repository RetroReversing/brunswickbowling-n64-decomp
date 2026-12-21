/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8001154C(); /* extern */
M2C_UNK func_800115D4(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK serializeField(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_8002E8F0(s32);                         /* extern */
extern M2C_UNK saveStream;

/* Walks one bowler's fields through the stream saveStream (names, attribute slots, flags), then the team's child at index. */ void streamBowler(void *bowler, s32 team, s32 index) {
    s32 child;
    void *nameBuf;

    M2C_FIELD(bowler, s32 *, 0x1C0) = 1;
    func_8001154C(&saveStream, bowler + 8, 2);
    nameBuf = bowler + 0x14;
    func_8001154C(&saveStream, nameBuf, 0x18); (void)&nameBuf;
    serializeField(&saveStream, bowler + 0x11C, 6);
    serializeField(&saveStream, bowler + 0x12C, 3);
    serializeField(&saveStream, bowler + 0x13C, 2);
    serializeField(&saveStream, bowler + 0x14C, 2);
    serializeField(&saveStream, bowler + 0x15C, 2);
    serializeField(&saveStream, bowler + 0x16C, 2);
    serializeField(&saveStream, bowler + 0x17C, 2);
    serializeField(&saveStream, bowler + 0x18C, 2);
    serializeField(&saveStream, bowler + 0x19C, 2);
    serializeField(&saveStream, bowler + 0x1AC, 1);
    func_800115D4(&saveStream, bowler + 0x1B9, 4);
    func_800115D4(&saveStream, bowler + 0x1BA, 6);
    func_800115D4(&saveStream, bowler + 0x1BB, 3);
    func_800115D4(&saveStream, bowler + 0x1BC, 2);
    func_800115D4(&saveStream, bowler + 0x1BD, 8);
    func_800115D4(&saveStream, team + 0x20, 3);
    do { do { func_800115D4(&saveStream, team + 0x1F, 3); } while (0); } while (0);
    child = M2C_FIELD((team + ((index << 2))), s32 *, 0x48);
    if (child != 0) {
        func_8002E8F0(child);
    }
}
