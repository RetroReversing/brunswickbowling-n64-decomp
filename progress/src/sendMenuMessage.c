s32 defaultMessageHandler(void *, s32, s32); /* matched callee */
/* Forwards a menu message to defaultMessageHandler, truncating the data argument to a byte. */ void sendMenuMessage(void *menuObj, s32 data, s32 msg) {
    defaultMessageHandler(menuObj, data & 0xFF, msg);
}
