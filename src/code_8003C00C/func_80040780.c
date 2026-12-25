#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 major;
    u8 minor;
} Version;

typedef struct {
    u8 pad[0x1680];
    Version version;
} SaveStream;

s32 readControllerPakHeader(s32 *, s32);
extern Version pakHeaderBuffer;
extern SaveStream saveStream;

static inline s32 sameVersion(Version *a, Version *b) {
    return a->major == b->major && a->minor == b->minor;
}

/* Reads the controller pak header in the given slot and returns 1 if its version matches the current save data version, else 0. */ s32 func_80040780(s32 *unusedArg, s32 slot) {
    Version pakVersion;
    SaveStream *saveData;

    if (readControllerPakHeader(unusedArg, slot) != 0) {
        return 0;
    }
    pakVersion.major = pakHeaderBuffer.major;
    pakVersion.minor = pakHeaderBuffer.minor;
    saveData = &saveStream;
    return sameVersion(&pakVersion, &saveData->version);
}

