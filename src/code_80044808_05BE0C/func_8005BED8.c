#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097CE8 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800650B8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C208 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012BD8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBDC8 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C578 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080CA8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027DFC in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E5058 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800236CC in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029EA8 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D428 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091CC8 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B328 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD978 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A548 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087988 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A6E8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088428 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066018 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C018 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C188 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE968 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065CE8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DA38 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096498 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in findVoiceChannelValue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[8]; s32 val; } Inner;
typedef struct {
    u8 pad0[0x44];
    s32 id;             /* 0x44 */
    u8 pad48[0x74 - 0x48];
    Inner *a;           /* 0x74 */
    Inner *b;           /* 0x78 */
    u8 pad7C[0x13C - 0x7C];
} Ent;
extern s32 voiceChannelCount;
extern Ent *voiceChannels;

/* Returns the value of the voice channel with the given id: the a entry's val if set, otherwise the b entry's val; 0 if none matches. */ /* Returns the value of the voice channel with the given id (primary source, or fallback if primary is NULL), or 0 if none matches. */ s32 func_8005BED8(s32 id) {
    s32 index;
    Ent *channel;
    Inner *q;

    if (id != 0) {
        channel = voiceChannels;
        for (index = 0; index < voiceChannelCount; index++, channel++) {
            if (channel->id == id) {
                if (channel->a == NULL) {
                    return channel->b->val;
                }
                return channel->a->val;
            }
        }
    }
    return 0;
}

