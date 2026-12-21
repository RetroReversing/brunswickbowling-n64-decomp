#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Sets a parameter on the envmixer: stores a pointer, or for the reset/ready cases, clears the state and forwards the event to the attached object's handler. Always returns 0. */
s32 alEnvmixerParam(char *envmixer, s32 paramType, s32 *value)
{
    char *target = envmixer;
    s32 *obj;
    s32 *slot;
    s32 (*callback)(s32 *, s32);

    switch (paramType) {
    case 1:
        *(s32 **)envmixer = value;
        break;
    case 3:
        slot = *(s32 **)(envmixer + 0x40);
        if (slot != NULL) {
            *slot = (s32)value;
        } else {
            *(s32 **)(envmixer + 0x3C) = value;
        }
        *(s32 **)(target + 0x40) = value;
        break;
    case 4:
        target = *(char **)envmixer;
        *(s32 *)(envmixer + 0x38) = 1;
        *(s32 *)(envmixer + 0x48) = 0;
        *(s16 *)(envmixer + 0x1A) = 1;
        if (target != NULL) {
            obj = (s32 *)target;
            callback = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            callback(obj, 4);
        }
        break;
    case 9:
        target = *(char **)envmixer;
        *(s32 *)(envmixer + 0x48) = 1;
        if (target != NULL) {
            obj = (s32 *)target;
            callback = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            callback(obj, 9);
        }
        break;
    default:
        obj = *(s32 **)envmixer;
        if (obj != NULL) {
            callback = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            callback(obj, paramType);
        }
        break;
    }
    return 0;
}

