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

extern int D_8008D92C;
extern int D_8008D93C;
extern int D_8008D94C;
extern int D_8008D91C;
s32 dispatchChildMessage();
s32 func_80023B50();
s32 getCurrentEventIndex(void *);
s32 layoutSelectMenu();
s32 *func_80041730();
s32 sprintfToBuffer();
extern char D_80078838[];
extern char D_80078844[];
extern char D_80078848[];
extern char D_8007884C[];
extern char D_8007885C[];
extern char D_80078870[];
extern char D_80078878[];
extern char D_8007887C[];
extern char D_8007888C[];
extern char D_8007889C[];
extern char D_800788B4[];
extern char D_800788C8[];
extern char D_800788D8[];
extern char D_800788E4[];
extern s32 D_80083A70;
extern char D_8008CEB0[];
extern char assignControllerText[];
extern char selectMenuEntries[];
extern char selectMenuText[];
extern char bitEntryTable[];
extern char pfsOpState[];

typedef struct {
    char pad0[0x18];
    s32 m18;
    u32 m1C;
    char pad20[0x30];
    s32 m50;
    s32 m54;
    s32 m58;
    s32 m5C;
} Rec_func_8003C628_arg0;
typedef struct {
    char pad0[0x28];
    void *m28;
    char pad2C[0xC];
    void *m38;
    char pad3C[0xC];
    void *m48;
    char pad4C[0xC];
    void *m58;
    char pad5C[0xC];
    void *m68;
} Rec_func_8003C628_D_8008D8EC;

void func_8003C628(void *arg0) {
char *__repair_addr;

    u32 var_a0;
    u32 var_v1;
    char *table_text_base;
    s32 var_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_v1_2;

    u32 old;
    s32 kind;
    s32 kind1;
    do { do { temp_a3 = getCurrentEventIndex(arg0); } while (0); } while (0);
    /*__repair_loop_weight*/do { var_a1 = 0; } while (0);
    kind = 5;
    kind1 = 1;
    var_a0 = (u32)selectMenuText;
    table_text_base = D_8008CEB0;
    var_v1 = (u32)selectMenuEntries;
    do {
        *(char **)(var_v1 + 0xC) = (char *)var_a0;
        *(s32 *)(var_v1 + 0x0) = kind;
        *(s32 *)(var_v1 + 0x4) = kind1;
        *(char **)(var_v1 + 0x8) = table_text_base;
        do { old = var_v1; } while (0);
        var_v1 = old + 0x10;
        var_a1 += 1;
        /*__repair_update_run*/var_a0 += 0x20;
    } while (var_a1 < 7);
    if (temp_a3 == 1) {
        if ((((Rec_func_8003C628_arg0 *) arg0)->m54) == 0) {
            if ((((Rec_func_8003C628_arg0 *) arg0)->m58) != 0) {
                goto block_6;
            }
            do { sprintfToBuffer(selectMenuText, D_80078878, func_80041730(pfsOpState, (((Rec_func_8003C628_arg0 *) arg0)->m50))); } while (0);
            sprintfToBuffer(selectMenuText + 0x20, D_8007887C);
            sprintfToBuffer(selectMenuText + 0x40, D_8007888C);
            sprintfToBuffer(selectMenuText + 0x60, D_80078848);
            sprintfToBuffer(selectMenuText + 0x80, D_8007889C);
            sprintfToBuffer(selectMenuText + 0xA0, D_800788B4);
            sprintfToBuffer(selectMenuText + 0xC0, D_800788C8);
            var_a2 = 7;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m38) = assignControllerText;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m48) = assignControllerText;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m58) = assignControllerText;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m68) = assignControllerText;
            D_8008D92C = 7;
            D_8008D93C = 7;
            D_8008D94C = 7;
        } else {
block_6:
            sprintfToBuffer(selectMenuText, D_80078838, table_text_base);
            sprintfToBuffer(selectMenuText + 0x20, D_80078844, func_80041730(pfsOpState, (((Rec_func_8003C628_arg0 *) arg0)->m50)));
            sprintfToBuffer(selectMenuText + 0x40, D_80078848);
            sprintfToBuffer(selectMenuText + 0x60, D_8007884C);
            sprintfToBuffer(selectMenuText + 0x80, D_8007885C);
            sprintfToBuffer(selectMenuText + 0xA0, D_80078870, *(s32 *)(((((Rec_func_8003C628_arg0 *) arg0)->m50) * 4) + bitEntryTable));
            var_a2 = 6;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m28) = assignControllerText;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m38) = assignControllerText;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m48) = assignControllerText;
            (((Rec_func_8003C628_D_8008D8EC *) selectMenuEntries)->m58) = assignControllerText;
            D_8008D91C = 7;
            (*(int *)((char *)selectMenuEntries + 0x40)) = 7;
            D_8008D93C = 7;
        }
    } else {
        sprintfToBuffer(selectMenuText, D_800788D8, table_text_base);
        sprintfToBuffer(selectMenuText + 0x20, D_800788E4);
        sprintfToBuffer(selectMenuText + 0x40, D_80078878, func_80041730(pfsOpState, (((Rec_func_8003C628_arg0 *) arg0)->m50)));
        var_a2 = 3;
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, var_a2);
    var_a0_2 = 0;
    var_v1_2 = 0;
    if ((((Rec_func_8003C628_arg0 *) arg0)->m18) != 0) {
        var_v1_2 = (u32) (((Rec_func_8003C628_arg0 *) arg0)->m1C) > 0U;
    }
    if ((var_v1_2 == 0) && ((M2C_FIELD((__repair_addr = (char *)((((((Rec_func_8003C628_arg0 *) arg0)->m50) * 4) + pfsOpState))), s32 *, 0x6C) != 2) || (((((Rec_func_8003C628_arg0 *) arg0)->m5C) != 0) && ((((Rec_func_8003C628_arg0 *) arg0)->m58) == 0)))) {
        var_a0_2 = 1;
    }
    if (var_a0_2 != 0) {
        dispatchChildMessage(arg0, 1, 0x20B, 0);
    } else {
        temp_v0 = (((Rec_func_8003C628_arg0 *) arg0)->m54);
        if (temp_v0 == 0) {
            temp_v1 = (((Rec_func_8003C628_arg0 *) arg0)->m58);
            if (temp_v1 != 0) {
                if ((((Rec_func_8003C628_arg0 *) arg0)->m5C) == 0) {
                    (((Rec_func_8003C628_arg0 *) arg0)->m5C) = 1;
                } else {
                    (((Rec_func_8003C628_arg0 *) arg0)->m58) = (s32) (temp_v1 - 1);
                }
            }
        } else {
            (((Rec_func_8003C628_arg0 *) arg0)->m54) = (s32) (temp_v0 - 1);
        }
    }
    func_80023B50(arg0);
}
