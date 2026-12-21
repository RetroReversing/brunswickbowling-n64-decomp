s32 func_80037D58(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 D_8008C924;

/* Forwards to the voice manager reset wrapper (func_80037D58) with the address of voice table D_8008C924. */ void resetVoiceTable(s32 arg0, s32 arg1, s32 arg2) {
    func_80037D58(arg0, arg0, (s32) &D_8008C924, arg1, arg2);
}
