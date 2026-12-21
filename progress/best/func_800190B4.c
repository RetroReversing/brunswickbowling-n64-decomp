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

extern int menuCursorMode;
s32 func_800149E4();
s32 listInsertAfter();
s32 initBoundsGrid();
u8 randRange();
s32 initSpriteLayout();
s32 func_80038924();
s32 syncEntryTable();
s32 getSubObjectBytes();
extern s32 currentPlayer;
extern char playerNameTable[];
extern s32 D_80082044;
extern char D_800823A8[];
extern u8 D_800827C2;
extern s8 pinScoringResetFlag;
extern s32 D_80082EB8;
extern u8 D_80082EBC;
extern s32 D_80082EC0;
extern u8 D_80082950[];
extern char D_80083950[];
extern char spareSlotTable[];
extern char blinkSprite[];
extern char D_8008CB50[];
extern char D_800926E8[];

typedef struct { s32 *sp10; u32 pad10; s32 *sp18; u32 pad18; s32 *sp20; u32 pad20; s32 *sp28; u32 pad28; s32 *sp30; u32 pad30; s32 *sp38; u32 pad38; s32 *sp40; u32 pad40; void *sp48; u32 pad48; } stack_locals;
inline static void **__repair_slot(char *b, s32 i) { return (void **) (b + i * 4); }
typedef struct { unsigned char head[0x98]; int field; } __repair_view98_s32;
void func_800190B4(void *arg0_in) {
  void * arg0;
    u8 sp50;
    u8 sp51;
    s32 *temp_a0;
    s32 *var_v0;
    s32 temp_s1;
    s32 var_s0;
    
    u8 var_s2;
    void **temp_v1;
    stack_locals frame;
    int temp;
  arg0 = arg0_in;

    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    D_80082EC0 = 2;
    func_80038924(D_8008CB50, 2);
    temp_v1 = __repair_slot(playerNameTable, currentPlayer);
    if ((M2C_FIELD(*temp_v1, u8 *, 0x18) ^ 1) == 0) {
        D_800827C2 = M2C_FIELD(*temp_v1, u8 *, 0x2C);
        pinScoringResetFlag = 0;
        var_v0 = M2C_FIELD(arg0, s32 **, 8);
        temp_a0 = arg0 + 8;
frame.sp10 = var_v0;
loop_2:
        frame.sp18 = temp_a0;
        if (frame.sp10 != temp_a0) {
            temp_s1 = 1;
            if (frame.sp10 != D_80083950) {
                s32 *var_v0_a1;
                var_v0_a1 = *frame.sp10;
                frame.sp18 = frame.sp10;
                frame.sp10 = var_v0_a1; goto loop_2;
            }
        } else {
            temp_s1 = 0;
        }
        if (temp_s1 == 0) {
            frame.sp28 = D_80083950;
            do { frame.sp48 = arg0 + 8; } while (0);
            frame.sp40 = D_80083950;
            frame.sp38 = D_80083950;
            listInsertAfter(D_80083950, &frame.sp48);
            frame.sp30 = frame.sp38;
            frame.sp20 = frame.sp28;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s16 *, 0x26) = -1;
        M2C_FIELD(arg0, s16 *, 0x24) = -1;
        M2C_FIELD(arg0, s16 *, 0x20) = 0;
        M2C_FIELD(arg0, s16 *, 0x22) = 0;
        initBoundsGrid((D_80082950 + 0x1000), 4, 4, 0x10);
    } else {
        initSpriteLayout(blinkSprite);
    }
    getSubObjectBytes(D_800926E8, &sp50, &sp51);
    var_s0 = 0;
    temp_s1 = sp50 - sp51;
    for (;;) {
        if (var_s0 < 0xA) {
            if (((((__repair_view98_s32 *)&spareSlotTable)->field) ^ 1) == 0) {
                var_s2 = randRange((sp51));
            } else {
                if (((((__repair_view98_s32 *)&spareSlotTable)->field) ^ 2) == 0) {
                    var_s2 = sp51 + randRange(temp_s1 & 0xFF);
                } else {
                    var_s2 = randRange((sp51 + (temp_s1 & 0xFF)));
                }
            }
            var_s0 += 1;
            if ((var_s2 & 0xFF) != D_80082EBC) {

            } else {
                continue;
            }
        }
        break;
    }
    D_80082EBC = var_s2;
    temp = var_s2 & 0xFF;
    D_80082044 = temp;
    func_800149E4(D_800823A8);
    syncEntryTable(D_800926E8);
    D_80082EB8 = 1;
}
