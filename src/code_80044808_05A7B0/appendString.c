#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to appendString in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void strcpy(s8 *, s8 *);
#ifdef PORT
#define ALIGN_BITS(q) ((uintptr_t)(q)&3)
#else
#define ALIGN_BITS(q) ((s32)(q)&3)
#endif
/* Appends src to the end of dest, like strcat: scans to dest's NUL, then copies src there. */ /* strcat: finds the terminating NUL of dest (word-at-a-time once aligned), then copies src there. */ s8 *appendString(s8 *dest, s8 *src) {
 s8 *tail = dest; s32 chunk;
 if(ALIGN_BITS(tail)) {do {if(*tail==0) goto done; tail++;}while(ALIGN_BITS(tail));}
 chunk=*(s32*)tail;
 if(chunk&0xFF000000) {
 do {
 if(!(chunk&0xFF0000)){tail++;goto done;}
 if(!(chunk&0xFF00)){tail+=2;goto done;}
 if(!(chunk&0xFF)){tail+=3;goto done;}
 tail+=4; chunk=*(s32*)tail;
 }while(chunk&0xFF000000);
 }
 done: strcpy(tail,src); return dest;
}
