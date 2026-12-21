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

extern char pressedButtons[];
extern char D_8009D5E0[];
extern char prevButtons[];
extern char D_8009D608[];
extern u16 D_8009D838;
extern u16 D_8009D884;

void func_8004FB6C(s32 arg0) {
    char *__base_D_8009D5F8;
    char *__base_D_8009D608;
    s32 temp_a2;
    
    union { u16 * pointer; s32 value; } __repair_phase_storage;
    u16 *temp_a1;
    u16 temp_v0;

    temp_a2 = arg0 * 2;
    __base_D_8009D5F8 = prevButtons;
    __repair_phase_storage.pointer = temp_a2 + __base_D_8009D5F8;
    if (*(temp_a2 + D_8009D5E0) == *__repair_phase_storage.pointer) {
        char *__base_D_8009D608_a1;
        __base_D_8009D608_a1 = D_8009D608;
        do { temp_a1 = temp_a2 + __base_D_8009D608_a1; } while (0);
        temp_v0 = *temp_a1 - 1;
        *temp_a1 = temp_v0;
        if (((*temp_a1 - 1) & 0xFFFF) == 0xFFFF) {
            *temp_a1 = D_8009D838;
            *(temp_a2 + pressedButtons) = *__repair_phase_storage.pointer;
        }
    } else {
        *(temp_a2 + __base_D_8009D608) = D_8009D884;
    }
    __repair_phase_storage.value = arg0 * 2;
    *(__repair_phase_storage.value + D_8009D5E0) = *(u16 *)(__repair_phase_storage.value + __base_D_8009D5F8);
}
