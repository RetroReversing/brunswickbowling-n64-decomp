#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 clearRecord();
s32 initRecord();
extern char D_8008C5E0[];
extern char D_8008C5F8[];
extern char D_8008C610[];
extern char D_8008C628[];
extern char D_8008C640[];
extern char D_8008C658[];
extern char D_8008C670[];
extern char D_8008C688[];
extern char D_8008C6A0[];
extern char D_8008C6B8[];
extern char D_8008C6FC[];
extern char D_8008C754[];
extern char D_8008C798[];
extern char D_8008C7DC[];
extern char D_8008C820[];
extern char D_8008C84C[];
extern char ballVoiceRequest[];
extern char D_8008C87C[];
extern char D_8008C894[];
extern char D_8008C8AC[];
extern char sharedVoiceRequest[];
extern char D_8008C8DC[];
extern char D_8008C8F4[];
extern char soundVoiceRequest[];
/* Fills the static record tables with their ids. Each table entry is a 0x16-byte record;
 * the second and third entries of a table are the same record shape at +0x16 and +0x2C. */
void func_800383E4(void) {
    s32 *record;
    s32 remaining;

    initRecord(D_8008C5E0, 0x11);
    initRecord(D_8008C5F8, 0xF);
    initRecord(D_8008C610, 0xE);
    initRecord(D_8008C628, 0x14);
    initRecord(D_8008C640, 0x13);
    initRecord(D_8008C658, 0x12);
    initRecord(D_8008C670, 0x10);
    initRecord(D_8008C688, 0xD);
    initRecord(D_8008C6A0, 0xD);
    initRecord(D_8008C6B8, 2);
    initRecord(D_8008C6B8 + 0x16, 2);
    initRecord(D_8008C6B8 + 0x2C, 2);
    initRecord(D_8008C6FC, 4);
    initRecord(D_8008C6FC + 0x16, 4);
    initRecord(D_8008C6FC + 0x2C, 4);
    initRecord(D_8008C6FC + 0x42, 4);
    initRecord(D_8008C754, 1);
    initRecord(D_8008C754 + 0x16, 1);
    initRecord(D_8008C754 + 0x2C, 1);
    initRecord(D_8008C798, 0);
    initRecord(D_8008C798 + 0x16, 0);
    initRecord(D_8008C798 + 0x2C, 0);
    initRecord(D_8008C7DC, 3);
    initRecord(D_8008C7DC + 0x16, 3);
    initRecord(D_8008C7DC + 0x2C, 3);
    record = D_8008C820;
    remaining = 1;
    do {
        clearRecord(record);
        remaining -= 1;
        (s8 *)record += 0x16;
    } while (remaining != -1);
    initRecord(D_8008C84C, 0x15);
    initRecord(ballVoiceRequest, 0x16);
    initRecord(D_8008C87C, 0x17);
    initRecord(D_8008C894, 0x19);
    initRecord(D_8008C8AC, 0x18);
    initRecord(sharedVoiceRequest, 0x1A);
    initRecord(D_8008C8DC, 0x1B);
    initRecord(D_8008C8F4, 0x1C);
    initRecord(soundVoiceRequest, 0xC);
}
