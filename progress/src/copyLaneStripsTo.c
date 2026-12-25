typedef struct { u8 pad[0x14]; s16 frame[1]; } Rec;
typedef struct { s16 frame; } Lane;
typedef struct { u8 pad[0x14]; Lane lane[2]; } Obj;
void copyGridStrip(void *, s16, s16, s32);

/* Copies grid strips for one lane, advancing its frame counter, until the lane reaches targetFrame. */ void copyLaneStripsTo(Obj * obj, s16 laneIndex, s16 targetFrame) {
    do {
        while (targetFrame >= obj->lane[laneIndex].frame) {
            copyGridStrip(obj, laneIndex, obj->lane[laneIndex].frame, 1);
            obj->lane[laneIndex].frame++;
        }
    } while (0);
}
