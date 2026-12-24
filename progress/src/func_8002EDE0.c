typedef struct { s32 unk0; s16 value; } Stat;
typedef struct { s16 delta; s16 index; Stat *(*fn)(void *, s32); } VtEntry;
typedef struct { char pad[0x40]; VtEntry get; } Vtable;
typedef struct { Vtable *vt; } Obj;
typedef struct { char pad[0x44]; Obj *stats; } Player;
typedef struct { char pad[0x18]; s32 enabled; char pad1C[0x28]; s32 round; } MatchState;
typedef struct { char pad0[8]; s32 f8; char padC[0x5474]; s32 active; char pad5484[0x10]; s32 f5494; } Save;
extern MatchState matchModeState;
extern Save saveStream;
extern Player *playerNameTable[];
extern s32 playerCount;
extern s32 playerPinRecords;
extern s32 tallyDisabled;
extern s32 D_8007D704;
extern char D_8008B110[];
void clearActiveEntry();
void recordScoreEvent(void *stats, s32 kind, s32 value, s32 target);
void initPlayerBlock();
s32 isPlayerIdFree();
void awardPlacePoints();
s32 anyPlayerMatchesGroup();
void func_80030EF8();
void setActiveListItem();
void func_80020178();

static __inline__ s32 statValue(Player *p)
{
    Obj *o = p->stats;
    return o->vt->get.fn((char *) o + o->vt->get.delta, 9)->value;
}

void func_8002EDE0(s32 *arg0)
{
    s32 i;
    s32 j;
    s32 value;
    s32 target;
    s32 flag;
    s32 tally;
    s32 early;

    if (matchModeState.enabled != 0) {
        if (saveStream.active != 0) {
            clearActiveEntry(&saveStream);
        } else {
            i = 0;
            while (1) {
                if (i >= playerCount) {
                    break;
                }
                value = statValue(playerNameTable[i]);
                target = -1;
                if (playerCount >= 2) {
                    target = statValue(playerNameTable[i == 0]);
                }
                if (matchModeState.round < 4) {
                    target = -1;
                }
                recordScoreEvent(playerNameTable[i], matchModeState.round, value, target);
                i++;
            }
            initPlayerBlock(&saveStream);
        }
        flag = 0;
        if (matchModeState.round == 9) {
            flag = isPlayerIdFree(&matchModeState) != 0;
        }
        if (flag) {
            awardPlacePoints(&matchModeState);
            setActiveListItem(&matchModeState, D_8008B110);
        } else if (anyPlayerMatchesGroup(&matchModeState) != 0) {
            func_80030EF8(&matchModeState);
        } else {
            setActiveListItem(&matchModeState, D_8008B110);
        }
        return;
    }
    tally = playerPinRecords == 0 && tallyDisabled == 0;
    if (tally) {
        j = 0;
        while (1) {
            if (j >= playerCount) {
                break;
            }
            value = statValue(playerNameTable[j]);
            target = -1;
            if (playerCount >= 2) {
                target = statValue(playerNameTable[j == 0]);
            }
            early = matchModeState.round < 4;
            if (early < 4) {
                target = -1;
            }
            recordScoreEvent(playerNameTable[j], matchModeState.round, value, target);
            j++;
        }
    }
    tally = playerPinRecords != 0 || tallyDisabled == 0;
    if (tally) {
        if (D_8007D704 == 0) {
            saveStream.f5494 = 0;
            saveStream.f8 = 1;
            func_80020178(&saveStream);
        }
    }
    arg0[5] = 1;
}
