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

s32 func_80052A5C();
s32 func_8005B998();
s32 func_8005B9F0();
s32 func_8005BD34();
extern char D_8008C9CC[];

void func_800377A0(void *arg0) {
  char *__repair_entry___repair_addr;
char *__repair_addr;

    u8 *__base_D_8008C9CC;
    s16 temp_v1;

    __base_D_8008C9CC = 0;

    temp_v1 = (*(s16 *)((s8 *)arg0 + 0xE));
    if ((temp_v1 != -1) && (func_8005B998((*(s32 *)((s8 *)((temp_v1 * 4) + D_8008C9CC) + 0x140))) != 0)) {
{
do {
__repair_entry___repair_addr = __repair_addr;
__repair_addr = (char *)((s8 *)arg0 + 0xE);

loop_2:
        if (func_8005B9F0((*(s32 *)((s8 *)(((*(s16 *)(__repair_entry___repair_addr)) * 4) + D_8008C9CC) + 0x140)), 0) == 0) {
            func_80052A5C(1);
            goto loop_2;
        }
} while (0);
}
        func_80052A5C(3);
    __base_D_8008C9CC = D_8008C9CC;

    {
    do {
    loop_5:
        if (func_8005BD34((*(s32 *)((s8 *)(__base_D_8008C9CC + ((*(s16 *)((s8 *)arg0 + 0xE)) * 4)) + 0x140))) == 0) {
            func_80052A5C(1);
            goto loop_5;
        }
    } while (0);
    }
    }
}
