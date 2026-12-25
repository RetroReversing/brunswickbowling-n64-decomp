#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    s32 image;
    u8 kind;
    u8 color;
    u8 altColor;
} HudTile;

typedef struct {
    char pad0[0x2E8];
    s32 lampTime;
    s32 nextTime;
    s32 prevTime;
    s32 pickTime;
    char pad2F8[2];
    s16 frame;
    char pad2FC[4];
    s16 mainView;
    s16 sideView;
    s16 blend;
    char pad306[2];
    s32 lampButton;
    s32 moveButton;
    char pad310[0xA];
    u8 player;
    char pad31B[1];
    s32 lampMode;
} LaneMenu;

extern s32 D_80092484[];
extern s32 D_80082198[];
extern s32 D_80082368[];
extern s32 blinkTimer;
extern HudTile D_8008BA48;
extern HudTile D_8008BA50;
extern HudTile D_8008BA58;
extern HudTile D_8008BA60;
extern HudTile D_8008BA68;
extern HudTile D_8008BA70;
extern HudTile D_8008BA78;
extern HudTile D_8008BA80;
extern HudTile D_8008BA88;

void copyVec3ToDoubleNegZ(void *src, void *dst);
void setCurrentCamera(s32 cam);
void wrapMenuCursor(s16 *cursor, s32 a, s32 b);
void setLaneTiming(LaneMenu *lane, s16 span, s16 scale);
void setLaneFrame(LaneMenu *lane, s16 frame);
void updatePinPoses(LaneMenu *lane, u16 frame);
void copyTileRun(s32 image, s32 a, s32 b, s32 c, s32 color, s32 count);

/* Handles one lane-menu button press for the local player: C-up/down and the view
 * buttons cycle the camera views, the lamp and move buttons set the lane lamp and
 * frame, and the pick buttons stamp the pick time. Returns 0 if the button was used,
 * 1 if it was not for this player. */
s32 func_800333B8(LaneMenu *menu, u8 player, s32 button) {
    Vec3d pos;

    if (player == menu->player) {
        switch (button) {
        case 0x212:
            copyVec3ToDoubleNegZ(D_80092484, &pos);
            if (pos.z > 600.0) {
                menu->mainView = (menu->mainView + 2) % 3;
                setCurrentCamera(D_80082198[menu->mainView]);
            } else {
                menu->sideView--;
                wrapMenuCursor(&menu->sideView, 2, 2);
                setCurrentCamera(D_80082368[menu->sideView]);
            }
            menu->prevTime = blinkTimer;
            copyTileRun(D_8008BA80.image, 0, 5, 0, D_8008BA80.color, 4);
            return 0;
        case 0x211:
            copyVec3ToDoubleNegZ(D_80092484, &pos);
            if (pos.z > 600.0) {
                menu->mainView = (menu->mainView + 1) % 3;
                setCurrentCamera(D_80082198[menu->mainView]);
            } else {
                menu->sideView++;
                wrapMenuCursor(&menu->sideView, 2, 2);
                setCurrentCamera(D_80082368[menu->sideView]);
            }
            menu->nextTime = blinkTimer;
            copyTileRun(D_8008BA80.image, 0, 5, 0, D_8008BA80.altColor, 4);
            return 0;
        case 0x20D:
        case 0x20E:
        case 0x213:
        case 0x214:
            if (menu->lampButton == 0) {
                menu->lampButton = button;
                menu->lampTime = blinkTimer;
                switch (button) {
                case 0x213:
                    setLaneTiming(menu, -2, 1);
                    setLaneFrame(menu, menu->frame);
                    menu->lampMode = 1;
                    menu->blend = 0;
                    copyTileRun(D_8008BA48.image, 0, 5, 0, D_8008BA48.color, 4);
                    break;
                case 0x214:
                    setLaneTiming(menu, 2, 1);
                    setLaneFrame(menu, menu->frame);
                    menu->lampMode = 1;
                    menu->blend = 0;
                    copyTileRun(D_8008BA78.image, 0, 5, 0, D_8008BA78.color, 4);
                    break;
                case 0x20E:
                    updatePinPoses(menu, menu->frame - 1);
                    menu->blend = 0xFA;
                    menu->lampMode = 0;
                    copyTileRun(D_8008BA58.image, 0, 5, 0, D_8008BA58.color, 4);
                    break;
                case 0x20D:
                    updatePinPoses(menu, menu->frame + 1);
                    menu->blend = 0xFA;
                    menu->lampMode = 0;
                    copyTileRun(D_8008BA68.image, 0, 5, 0, D_8008BA68.color, 4);
                    break;
                }
            }
            return 0;
        case 0x20A:
        case 0x215:
        case 0x216:
            copyTileRun(D_8008BA70.image, 0, 1, 0, D_8008BA70.color, 4);
            copyTileRun(D_8008BA60.image, 0, 1, 0, D_8008BA60.color, 4);
            copyTileRun(D_8008BA50.image, 0, 1, 0, D_8008BA50.color, 4);
            menu->moveButton = button;
            switch (button) {
            case 0x20A:
                if (menu->lampButton == 0) {
                    setLaneTiming(menu, -1, 1);
                    setLaneFrame(menu, menu->frame);
                }
                copyTileRun(D_8008BA50.image, 0, 5, 0, D_8008BA50.color, 4);
                break;
            case 0x215:
                if (menu->lampButton == 0) {
                    setLaneTiming(menu, 1, 1);
                    setLaneFrame(menu, menu->frame);
                }
                copyTileRun(D_8008BA70.image, 0, 5, 0, D_8008BA70.color, 4);
                break;
            case 0x216:
                copyTileRun(D_8008BA60.image, 0, 5, 0, D_8008BA60.color, 4);
                break;
            }
            return 0;
        case 0x209:
        case 0x20B:
            menu->pickTime = blinkTimer;
            copyTileRun(D_8008BA88.image, 0, 5, 0, D_8008BA88.color, 4);
            return 0;
        }
    }
    return 1;
}

