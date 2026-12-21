#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in format_to_buffer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_8009EDD0[];
#ifdef PORT
s32 vformatToBuffer(char *, const char *, va_list);
#else
s32 vformatToBuffer(char *, s32, s32 *);
#endif
/* sprintf-style formatter: writes the formatted text into buffer through the shared print state, then NUL-terminates it. */
void sprintfToBuffer(char *buffer, const char *format, ...) {
    /* print state: remaining-count = -1 (unbounded), buffer start and cursor = buffer */
    *(s32 *)(D_8009EDD0+0x6B10)=-1;
    *(char **)(D_8009EDD0+0x6B1C)=buffer;
    *(char **)(D_8009EDD0+0x6B18)=buffer;
#ifdef PORT
    {
        va_list args;
        va_start(args, format);
        buffer+=vformatToBuffer(buffer,format,args);
        va_end(args);
    }
#else
    {
        s32 *args;
        args=(s32 *)__builtin_next_arg(format);
        buffer+=vformatToBuffer(buffer,(s32)format,args);
    }
#endif
    *buffer=0;
}
