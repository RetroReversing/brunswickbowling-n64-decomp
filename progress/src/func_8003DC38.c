extern char D_8008EB34[];
extern char D_80083BA8[];
extern char D_800838F8[];
extern s32 D_8008E840;
extern s32 D_80081B54;
void clearPfsOpBusy(void *);
s32 hasMatchingModeSlot(void *);
void startPfsOpIfIdle(void *);
s32 func_800218BC(void *);
void func_80040A5C(void *, s32, s32);

s32 func_8003DC38(void) {
    s32 var_s1 = 1;

    clearPfsOpBusy(D_8008EB34);
    if (D_8008E840 == 2) {
        func_80040A5C(D_8008EB34, 0, -1);
        if (hasMatchingModeSlot(D_80083BA8) != 0) {
            var_s1 = (u32) ~func_800218BC(D_80083BA8) >> 0x1F;
        } else {
            D_80081B54 = (s32) D_800838F8;
        }
    }
    startPfsOpIfIdle(D_8008EB34);
    return var_s1;
}
