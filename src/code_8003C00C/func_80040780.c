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

s32 func_80040780(s32 *state, s32 slot) {
    Version v;
    SaveStream *stream;

    if (readControllerPakHeader(state, slot) != 0) {
        return 0;
    }
    v.major = pakHeaderBuffer.major;
    v.minor = pakHeaderBuffer.minor;
    stream = &saveStream;
    return sameVersion(&v, &stream->version);
}

