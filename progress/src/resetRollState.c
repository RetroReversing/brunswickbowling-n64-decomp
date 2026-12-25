extern char rollCamera[];
extern char rollObject[];
extern s8 D_80082D58;
extern s32 D_8008E9E0;
void setCurrentCamera(void *, void *);
void prepareRoll(void *);
/* Clears the pin scoring reset flag, sets up the blink timer fields on self, points the camera at it, and prepares the roll object. */ void resetRollState(s32 *self) {
    D_80082D58 = 0;
    self[5] = 3;
    self[6] = D_8008E9E0;
    setCurrentCamera(rollCamera, self);
    prepareRoll(rollObject);
}
