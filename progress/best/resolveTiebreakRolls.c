/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns -fno-schedule-insns2, tried by autopilot */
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

s32 func_80012700();
s32 recordScoreEvent();
s32 func_8003051C();
s32 findTiebreakPartner();
s32 sortPlayerOrder();
extern s32 playerCount;
extern char playerNames[];
extern char playerOrder[];
extern char D_80081A6C[];

static inline void func_80031B08_step(void *arg0, u8 *temp_s0, void *temp_a1_in)
{
  void *temp_a1 = temp_a1_in;
  s32 var_a0;
  s32 *flag_addr;
  u8 temp_v0_2;
  var_a0 = 0;
  if (M2C_FIELD(arg0, u8 *, 0x49) == M2C_FIELD(temp_a1, u8 *, 0x42)) {
      var_a0 = M2C_FIELD(temp_a1, s32 *, 0x28) == 0;
  }
  if (var_a0 != 0) {
      *flag_addr = 1;
      func_8003051C(arg0, *temp_s0, 0, 0);
      temp_v0_2 = *temp_s0;
      recordScoreEvent((*temp_s0 * 0x5C) + playerNames, M2C_FIELD(arg0, s32 *, 0x44), func_80012700((temp_v0_2 * 0x5C) + playerNames, arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, u8 *, 0x49), (s32) temp_v0_2, 0), -1);
  }
}

void resolveTiebreakRolls(void *arg0) {
    s32 sp18;
    s32 temp_s2_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    u8 *temp_s0;
u8 *__repair_phase_temp_s0;
    s32 temp_s0_3;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s0;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s6;
    void *temp_s6_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x44);
    switch (temp_v0) {
    case 1:
    case 2:
    case 3: {
        char *index_base;
        char *record_base;
        s32 *flag_addr;
        /*__repair_loop_weight*/do {do {do { var_s1 = 0; } while (0);} while (0); index_base = playerOrder; } while (0);
        record_base = playerNames;
        flag_addr = &playerCount;
        while (1) {
            temp_s0 = (void *) ((var_s1) + (s32) index_base);
            if (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x48)) {
                func_80031B08_step(arg0, temp_s0, (void *) (((*temp_s0 * 0x5C)) + (s32) record_base));
                var_s1 += 1;
            } else {
                break;
            }
        }
        break;
    }
    case 4:
    case 5: {
        u8 *index_base;
        char *record_base;
        playerCount = 2;
        var_s3 = 0;
        __repair_phase_temp_s0 = D_80081A6C;
        index_base = playerOrder;
        record_base = playerNames;
        temp_s6 = (void *) ((0x14) + (s32) arg0);
        while (1) {
            if (var_s3 < (s32) M2C_FIELD(arg0, u8 *, 0x48)) {
                if (M2C_FIELD(arg0, s32 *, 0x44) == 4) {
                    u8 *var_v0_a1;
                    var_s0 = *((u8 *)(var_s3 + (int) __repair_phase_temp_s0));
                    var_v0_a1 = findTiebreakPartner(arg0, var_s3) + (s32)__repair_phase_temp_s0;
                    temp_s2 = *var_v0_a1;
                } else {
                    u8 *var_v0_a2;
                    var_s0 = *((u8 *)(var_s3 + (int) index_base));
                    var_v0_a2 = (void *) (((var_s3 ^ 1)) + (s32) index_base);
                    temp_s2 = *var_v0_a2;
                }
                temp_a0 = (void *) (((var_s0 * 0x5C)) + (s32) record_base);
                var_a1 = 0;
                if ((M2C_FIELD(arg0, u8 *, 0x49) == M2C_FIELD(temp_a0, u8 *, 0x42)) && ((M2C_FIELD(temp_a0, u8 *, 0x18) ^ 2) == 0)) {
                    var_a1 = M2C_FIELD(((temp_s2 * 0x5C) + record_base), u8 *, 0x18) == 2;
                }
                if (var_a1 != 0) {
                    func_8003051C(arg0, var_s0, 0, 0);
                    func_8003051C(arg0, temp_s2, 1, 0);
                    temp_s1 = (void *) (((var_s0 * 0x5C)) + (s32) record_base);
                    temp_s2_2 = func_80012700(temp_s1, temp_s6, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, u8 *, 0x49), (s32) var_s0, 0);
                    temp_s0_2 = (void *) (((temp_s2 * 0x5C)) + (s32) record_base);
                    temp_v0_3 = func_80012700(temp_s0_2, temp_s6, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, u8 *, 0x49), (s32) temp_s2, 0);
                    recordScoreEvent(temp_s1, M2C_FIELD(arg0, s32 *, 0x44), temp_s2_2, temp_v0_3);
                    recordScoreEvent(temp_s0_2, M2C_FIELD(arg0, s32 *, 0x44), temp_v0_3, temp_s2_2);
                }
                var_s3 += 1;
            } else {
                break;
            }
        }
        break;
    }
    case 6:
    case 7:
    case 8:
    case 9:
        var_s2 = 0;
        temp_a1_2 = M2C_FIELD(arg0, u8 *, 0x48) + playerOrder;
        temp_s0_3 = M2C_FIELD(temp_a1_2, u8 *, -1);
        temp_s3 = M2C_FIELD(temp_a1_2, u8 *, -2);
        playerCount = 2;
        func_8003051C(arg0, temp_s0_3, 0, 0);
        func_8003051C(arg0, temp_s3, 1, 0);
        sp18 = temp_s0_3 * 0x5C;
        temp_s6_2 = (void *) ((0x14) + (s32) arg0);
        do {
            temp_v0_4 = func_80012700(sp18 + playerNames, temp_s6_2, M2C_FIELD(arg0, s32 *, 0x44), 1U, (s32) temp_s0_3, var_s2);
            temp_v0_5 = func_80012700((temp_s3 * 0x5C) + playerNames, temp_s6_2, M2C_FIELD(arg0, s32 *, 0x44), 1U, (s32) temp_s3, var_s2);
            var_s2 += 1;
        } while (temp_v0_4 == temp_v0_5);
        recordScoreEvent((temp_s0_3 * 0x5C) + playerNames, M2C_FIELD(arg0, s32 *, 0x44), temp_v0_4, temp_v0_5);
        recordScoreEvent((temp_s3 * 0x5C) + playerNames, M2C_FIELD(arg0, s32 *, 0x44), temp_v0_5, temp_v0_4);
        break;
    }
    sortPlayerOrder(arg0, M2C_FIELD(arg0, u8 *, 0x48), playerOrder);
}
