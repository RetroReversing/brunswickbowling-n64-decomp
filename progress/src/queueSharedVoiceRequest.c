s32 func_80037D58(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 D_8008C9A8;

/* Queues a voice request for a voice slot pair, using the shared request table. */ void queueSharedVoiceRequest(s32 voiceSlot, s32 request, s32 flags) {
    func_80037D58(voiceSlot, voiceSlot + 2, (s32) &D_8008C9A8, request, flags);
}
