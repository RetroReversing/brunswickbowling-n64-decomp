static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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
extern int D_8008B080;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 loadTableEntryFields();
s32 drawTextLine();
s32 drawDialogScreen();
s32 drawHudRec();
void func_8005978C(char *, const char *, ...);
extern char D_800760B8[];
extern char D_80076518[];
extern char D_80076524[];
extern char D_80077004[];
extern char playerNames[];
extern char matchStateBlock[];
extern char D_8008CEB0[];
extern char assignControllerText[];
extern char hudRec[];

void func_800260E8(void) {
    s32 term;
    u8 *__base_D_8007F618;
    u8 *__base_D_8007F618_entry;
    s32 __index_D_8007F618;
    s32 *__base_D_80076518;
    union {
        char text[0x20];
        struct {
            char pad[0x10];
            u16 outputs[6];
            char tail[4];
        } data;
    } sp30;
    char *var_s1;
    s32 temp_s0;
    s16 temp_s1_2;
    int temp_s3 ;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 __repair_var_v0_2_1;
    char *var_s6;
    char *var_s7;
    s32 temp_s1 ;
    s32 temp_s2 ;

    __base_D_8007F618_entry = 0;

    drawDialogScreen(hudRec, 0);
    do { temp_v0 = D_8008B080 == 4;
    do { if (temp_v0 != 0) { var_s5 = -0x68; } else { var_s5 = 0; } } while (0);
    var_v0_2 = 0;
    if (temp_v0 != 0) {
        var_v0_2 = 3;
    }
    __base_D_80076518 = D_80076518;{ s32 __repair_value; __repair_value = var_s4 * 2; temp_v1 = __repair_value; }
    var_s7 = temp_v1 + D_80076524;
    var_s4 = var_v0_2;
    var_s6 = (void *) ((temp_v1) + (s32) __base_D_80076518); } while (0);
for (;;)
{
var_v0 = __repair_inline(6, var_s4);
    if (var_v0 != 0) {
        s32 var_s0_a1;
        temp_s2 = *(u16 *)var_s7;
        temp_s3 = (s16) *(u16 *)var_s7;
        /*__repair_loop_weight*/{ { var_s7 += 2; } }
        temp_s1 = *(u16 *)var_s6;
        temp_s0 = (s16) *(u16 *)var_s6;
        { { var_s6 += 2; } }
        var_s0_a1 = temp_s0 + var_s5;
        drawHudRec(hudRec, var_s0_a1, temp_s3, 0, 0xBE, 0xB, 0x58, 0, 0x80, 1, 0);
        drawHudRec(hudRec, var_s0_a1, temp_s3 + 0xC, 0, 0xBE, 0xB, 0x68, 0, 0, 1, 0);
        loadTableEntryFields(matchStateBlock, var_s4, &sp30.data.outputs[0], &sp30.data.outputs[1], &sp30.data.outputs[2], &sp30.data.outputs[3], &sp30.data.outputs[4], &sp30.data.outputs[5]);
        term = var_s5 + 4;
        temp_s1_2 = temp_s1 + term;
        { { var_s4 += 1; } }
        __index_D_8007F618 = ((s16)sp30.data.outputs[2]) * 0x5C;
        __base_D_8007F618 = playerNames;
        drawTextLine(assignControllerText, 0, 0, temp_s1_2, (s32) (s16) (temp_s2 + 1), __base_D_8007F618 + __index_D_8007F618);
        drawTextLine(assignControllerText, 0, 0, temp_s1_2, (s32) (s16) (temp_s2 + 0xD), (((s16)sp30.data.outputs[3]) * 0x5C) + playerNames);
        continue;
    }
break;
}
    var_s0 = D_8008B080 == 4;
    do { { u8 *bp = D_80077004; var_s1 = bp + var_s0 * 2; } } while (0);
    __repair_var_v0_2_1 = __repair_inline(3, var_s0);
loop_8:
    if (__repair_var_v0_2_1 != 0) {
        do { func_8005978C(sp30.text, D_800760B8, (D_8008B080 != 4) + var_s0); } while (0);
        temp_v1 = *(s16 *)var_s1;
        { { var_s1 += 2; } }
        { { var_s0 += 1; } }
        drawTextLine(D_8008CEB0, 0, 1, (s16) (*((temp_v1 * 2) + __base_D_80076518) + var_s5 + 0x5F), 0x46, sp30.text);
        __repair_var_v0_2_1 = __repair_inline(3, var_s0);
        goto loop_8;
    }
}
