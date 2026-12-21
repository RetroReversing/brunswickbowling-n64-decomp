#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097D4C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006511C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C26C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012C3C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBE2C in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C5DC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080D0C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027E60 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E50BC in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023730 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE9CC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029F0C in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D48C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091D2C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B38C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD9DC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A5AC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800879EC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A74C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008848C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006607C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C07C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C1EC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065D4C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[0x14]; s32 val; u8 pad18[8]; s32 alt; } Inner65D4C;
typedef struct {
    u8 pad0[0x44];
    s32 id;
    u8 pad48[0x74 - 0x48];
    Inner65D4C *a;
    Inner65D4C *b;
    u8 pad7C[0x13C - 0x7C];
} Ent65D4C;
extern s32 voiceChannelCount;
extern Ent65D4C *voiceChannels;

/* Returns the value of the voice channel with channelId: the alt field of its a entry if set, otherwise the val field of its b entry. Returns 0 if channelId is 0 or no channel matches. */
s32 func_8005BF3C(s32 channelId) {
    s32 index;
    Ent65D4C *channel;

    if (channelId == 0) {
        return 0;
    }
    channel = voiceChannels;
    for (index = 0; index < voiceChannelCount; index++, channel++) {
        if (channel->id == channelId) {
            if (channel->a != 0) {
                return channel->a->alt;
            }
            return channel->b->val;
        }
    }
    return 0;
}
