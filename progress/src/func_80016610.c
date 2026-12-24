typedef struct {
    /* 0x00 */ u8 pad0[0xD0];
    /* 0xD0 */ s32 frameCount;
    /* 0xD4 */ u8 padD4[2];
    /* 0xD6 */ char diffText[0x10];
} Scorecard;

typedef struct {
    s16 delta;
    s16 index;
    s32 (*fn)(void *);
} VtEntry;

typedef struct {
    /* 0x00 */ VtEntry *vtable;
} ScorecardObj;

typedef struct {
    /* 0x00 */ u8 pad0[0x44];
    /* 0x44 */ Scorecard *card;
} Player;

extern char D_80073F54[];
extern char D_80073F5C[];
extern s32 playerCount;
extern s32 currentPlayer;
extern Player *playerNameTable[];

s16 getRunningScore(void *scorecard, s32 frameIdx);
s32 sprintfToBuffer(char *buf, const char *fmt, ...);

static inline void showDiff(Scorecard *card, s16 diff) {
    if (diff == 0) {
        sprintfToBuffer(card->diffText, D_80073F54);
    } else {
        sprintfToBuffer(card->diffText, D_80073F5C, diff > 0 ? '+' : ' ', diff);
    }
}

void func_80016610(void *arg0) {
    s16 scores[8];
    ScorecardObj *obj;
    VtEntry *entry;
    s32 min;
    s32 max;
    s32 first;
    s32 second;
    s32 frame;
    s32 score;
    s32 i;
    s32 j;

    obj = (ScorecardObj *)playerNameTable[currentPlayer]->card;
    entry = &obj->vtable[7];
    if (entry->fn((char *)obj + entry->delta) < 4) {
        return;
    }
    if (playerCount < 2) {
        return;
    }
    max = 0;
    min = 10;
    first = 0;
    j = 0;
    while (1) {
        if (j >= playerCount) {
            break;
        }
        score = playerNameTable[j]->card->frameCount;
        {
            s32 other = score;
            if (score < min) {
                min = score;
            }
            if (max < other) {
                max = other;
            }
        }
        j++;
    }
    frame = min;
    if (frame < max) {
        frame++;
    }
    if (frame < 0) {
        return;
    }
    i = 0;
    while (1) {
        if (i >= playerCount) {
            break;
        }
        scores[i] = getRunningScore(playerNameTable[i]->card, frame);
        if (scores[i] >= scores[first]) {
            second = first;
            first = i;
        } else if (second == first) {
            second = i;
        }
        i++;
    }
    i = 0;
    while (1) {
        if (i >= playerCount) {
            break;
        }
        if (i == first) {
            showDiff(playerNameTable[i]->card, scores[i] - scores[second]);
        } else {
            showDiff(playerNameTable[i]->card, scores[i] - scores[first]);
        }
        i++;
    }
}
