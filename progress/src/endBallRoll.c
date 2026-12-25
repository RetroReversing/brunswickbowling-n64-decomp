typedef struct {
    f64 x;
    f64 y;
    f64 z;
} Vec3d;

typedef struct {
    Vec3d pos;
    Vec3d up;
    Vec3d side;
    s32 state;
    Vec3d vel;
    Vec3d angVel;
    Vec3d pt0;
    Vec3d pt1;
    Vec3d pt2;
} FrameRec;

extern FrameRec frameRecs[];
extern s32 frameActiveMask;
extern f64 pinBaseProfileTable[];
extern f64 pinBodyProfileTable[];
extern f64 pinLeanTable[];

void stepFrameContact(s32 index, f64 tStart, f64 tLimit, f64 restitution, Vec3d *tangent, Vec3d *normal);
void applyBallRollContact(s32 index, f64 start, f64 limit, f64 scale, f64 stick, f64 slide, Vec3d *n);
void normalizeVec3dIfNonZero(Vec3d *v);

#define REC frameRecs[index]
#define VEC_SET(v, a, b, c) (v).x = a; (v).y = b; (v).z = c
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

/* Approximate length of (a, b). */
#define LENGTH2(out, a, b) \
    if (b < a) { \
        out = a * 0.9604 + b * 0.3978; \
    } else { \
        out = b * 0.9604 + a * 0.3978; \
    }

/* Moves the contact out from the pin's axis to its surface, by its height along the axis. */
#define ADD_PROFILE(table) \
    height = VEC_DOT(r, REC.up); \
    slot = (height + 0.5625 + 1.5 - 0.5625) * 16.0; \
    if (slot >= 0) { \
        if (slot >= 0x40) { \
            slot = 0x3F; \
        } \
    } else { \
        slot = 0; \
    } \
    n.x += table[slot] * REC.up.x; \
    n.y += table[slot] * REC.up.y; \
    n.z += table[slot] * REC.up.z; \
    normalizeVec3dIfNonZero(&n)

#define ADD_LEAN() \
    if (REC.up.y <= -1.0) { \
        slot = 0; \
    } else if (REC.up.y >= 1.0) { \
        slot = 0x40; \
    } else { \
        slot = (REC.up.y + 1.0) * 32.0; \
    } \
    r.x += pinLeanTable[slot] * REC.up.x; \
    r.y += pinLeanTable[slot] * REC.up.y; \
    r.z += pinLeanTable[slot] * REC.up.z

#define BODY_GUTTER() \
    if (REC.pos.y + 0.56 >= 0.875) { \
        dist = 0.875 - REC.pos.y; \
        VEC_SET(r, 0.0, (-REC.pos.y + 0.56 + 0.875) * 0.5, 0.0); \
        ADD_LEAN(); \
        applyBallRollContact(index, dist, 0.56, 0.55, 0.15, 0.11, &r); \
    }

#define END_GUTTER(PT, RAD) \
    if (REC.PT.y + RAD >= 0.875) { \
        f64 depth = 0.875 - REC.PT.y; \
        VEC_SET(r, REC.PT.x - REC.pos.x, (REC.PT.y + RAD + 0.875) * 0.5 - REC.pos.y, REC.PT.z - REC.pos.z); \
        applyBallRollContact(index, depth, RAD, 0.55, 0.15, 0.11, &r); \
    }

/* One end of the pin (a sphere of radius RAD at PT) against the lane, its edges and its end. */
#define END_CONTACT(PT, RAD, ZLIM, table) \
    if (REC.PT.y > -RAD && REC.PT.z <= ZLIM) { \
        if (REC.PT.z <= 189.046875) { \
            if (REC.PT.x >= 0.0) { \
                if (REC.PT.x <= 10.375) { \
                    f64 depth = -REC.PT.y; \
                    VEC_SET(r, REC.PT.x - REC.pos.x, (REC.PT.y + RAD) * 0.5 - REC.pos.y, REC.PT.z - REC.pos.z); \
                    applyBallRollContact(index, depth, RAD, 0.6, 0.13, 0.09, &r); \
                } else { \
                    f64 dy = -REC.PT.y; \
                    f64 dx = REC.PT.x - 10.375; \
                    if (dy > 0.0) { \
                        LENGTH2(dist, dx, dy) \
                        if (dist <= RAD) { \
                            VEC_SET(n, -dx, dy, 0.0); \
                            VEC_SET(r, 10.375 - REC.pos.x, -REC.pos.y, REC.PT.z - REC.pos.z); \
                            ADD_PROFILE(table); \
                            stepFrameContact(index, dist, RAD, 0.62, &n, &r); \
                        } \
                    } else if (dx <= RAD) { \
                        VEC_SET(n, -1.0, 0.0, 0.0); \
                        VEC_SET(r, (REC.PT.x - RAD + 10.375) * 0.5 - REC.pos.x, REC.PT.y - REC.pos.y, REC.PT.z - REC.pos.z); \
                        stepFrameContact(index, dx, RAD, 0.55, &n, &r); \
                    } \
                    END_GUTTER(PT, RAD) \
                } \
            } else { \
                f64 dy = -REC.PT.y; \
                f64 dx = -REC.PT.x; \
                if (dy > 0.0) { \
                    LENGTH2(dist, dx, dy) \
                    if (dist <= RAD) { \
                        VEC_SET(n, dx, dy, 0.0); \
                        VEC_SET(r, -REC.pos.x, -REC.pos.y, REC.PT.z - REC.pos.z); \
                        ADD_PROFILE(table); \
                        stepFrameContact(index, dist, RAD, 0.62, &n, &r); \
                    } \
                } else if (dx <= RAD) { \
                    VEC_SET(n, 1.0, 0.0, 0.0); \
                    VEC_SET(r, (REC.PT.x + RAD) * 0.5 - REC.pos.x, REC.PT.y - REC.pos.y, REC.PT.z - REC.pos.z); \
                    stepFrameContact(index, dx, RAD, 0.55, &n, &r); \
                } \
                END_GUTTER(PT, RAD) \
            } \
        } else { \
            f64 top = 0.875; \
            if (REC.PT.x >= 0.0 && REC.PT.x <= 10.375) { \
                top = 0.0; \
            } \
            if (REC.PT.y < top) { \
                f64 dz = REC.PT.z - 189.046875; \
                f64 dy = top - REC.PT.y; \
                LENGTH2(dist, dz, dy) \
                if (dist <= RAD) { \
                    VEC_SET(n, 0.0, dy, -dz); \
                    VEC_SET(r, REC.PT.x - REC.pos.x, top - REC.pos.y, 189.046875 - REC.pos.z); \
                    ADD_PROFILE(table); \
                    stepFrameContact(index, dist, RAD, 0.5, &n, &r); \
                } \
            } else { \
                f64 depth = REC.PT.z - 189.046875; \
                VEC_SET(n, 0.0, 0.0, -1.0); \
                VEC_SET(r, REC.PT.x - REC.pos.x, REC.PT.y - REC.pos.y, (REC.PT.z - RAD + 189.046875) * 0.5 - REC.pos.z); \
                stepFrameContact(index, depth, RAD, 0.5, &n, &r); \
            } \
        } \
    }

/* A sphere at PT against one wall of the pit. */
#define FLOOR(PT, RAD, LIM) \
    if (REC.PT.y <= LIM) { \
        f64 depth = REC.PT.y + 5.25; \
        VEC_SET(n, 0.0, -1.0, 0.0); \
        VEC_SET(r, REC.PT.x - REC.pos.x, (REC.PT.y - RAD - 5.25) * 0.5 - REC.pos.y, REC.PT.z - REC.pos.z); \
        stepFrameContact(index, depth, RAD, 0.4, &n, &r); \
    }
#define BACK(PT, RAD, LIM) \
    if (REC.PT.z >= LIM) { \
        f64 depth = 196.546875 - REC.PT.z; \
        VEC_SET(n, 0.0, 0.0, 1.0); \
        VEC_SET(r, REC.PT.x - REC.pos.x, REC.PT.y - REC.pos.y, (REC.PT.z + RAD + 196.546875) * 0.5 - REC.pos.z); \
        stepFrameContact(index, depth, RAD, 0.23, &n, &r); \
    }
#define LEFT(PT, RAD, LIM) \
    if (REC.PT.x < LIM) { \
        f64 depth = REC.PT.x - -2.3125; \
        VEC_SET(n, -1.0, 0.0, 0.0); \
        VEC_SET(r, (REC.PT.x - RAD + -2.3125) * 0.5 - REC.pos.x, REC.PT.y - REC.pos.y, REC.PT.z - REC.pos.z); \
        stepFrameContact(index, depth, RAD, 0.5, &n, &r); \
    }
#define RIGHT(PT, RAD, LIM) \
    if (REC.PT.x > LIM) { \
        f64 depth = 12.6875 - REC.PT.x; \
        VEC_SET(n, 1.0, 0.0, 0.0); \
        VEC_SET(r, (REC.PT.x + RAD + 12.6875) * 0.5 - REC.pos.x, REC.PT.y - REC.pos.y, REC.PT.z - REC.pos.z); \
        stepFrameContact(index, depth, RAD, 0.5, &n, &r); \
    }

/* Checks one pin frame record against the lane floor, walls, back stop and pin ends, resolves each contact, and retires the record (clears its frameActiveMask bit) once it has fallen past the pit. */ void endBallRoll(s32 index) {
    Vec3d r;
    Vec3d n;
    f64 dist;
    f64 height;
    s32 slot;

    if (REC.pos.y > -2.25) {
        if (REC.pos.y > -0.56) {
            if (REC.pos.y > 6.0) {
                REC.state = 0;
                frameActiveMask &= ~(1 << (0x1E - index));
                return;
            }
            if (REC.pos.z <= 189.606875) {
                if (REC.pos.z <= 189.046875) {
                    if (REC.pos.x >= 0.0) {
                        if (REC.pos.x <= 10.375) {
                            dist = -REC.pos.y;
                            VEC_SET(r, 0.0, (-REC.pos.y + 0.56) * 0.5, 0.0);
                            ADD_LEAN();
                            applyBallRollContact(index, dist, 0.56, 0.6, 0.13, 0.09, &r);
                        } else {
                            f64 dy = -REC.pos.y;
                            f64 dx = REC.pos.x - 10.375;
                            if (dy > 0.0) {
                                LENGTH2(dist, dx, dy)
                                if (dist <= 0.56) {
                                    VEC_SET(n, -dx, dy, 0.0);
                                    VEC_SET(r, 10.375 - REC.pos.x, -REC.pos.y, REC.pos.z - REC.pos.z);
                                    ADD_PROFILE(pinBodyProfileTable);
                                    stepFrameContact(index, dist, 0.56, 0.62, &n, &r);
                                }
                            } else if (dx <= 0.56) {
                                VEC_SET(n, -1.0, 0.0, 0.0);
                                VEC_SET(r, (-REC.pos.x - 0.56 + 10.375) * 0.5, 0.0, 0.0);
                                stepFrameContact(index, dx, 0.56, 0.55, &n, &r);
                            }
                            BODY_GUTTER()
                        }
                    } else {
                        f64 dy = -REC.pos.y;
                        f64 dx = -REC.pos.x;
                        if (dy > 0.0) {
                            LENGTH2(dist, dx, dy)
                            if (dist <= 0.56) {
                                VEC_SET(n, dx, dy, 0.0);
                                VEC_SET(r, -REC.pos.x, -REC.pos.y, 0.0);
                                ADD_PROFILE(pinBodyProfileTable);
                                stepFrameContact(index, dist, 0.56, 0.62, &n, &r);
                            }
                        } else if (dx <= 0.56) {
                            VEC_SET(n, 1.0, 0.0, 0.0);
                            VEC_SET(r, (-REC.pos.x + 0.56) * 0.5, 0.0, 0.0);
                            stepFrameContact(index, dx, 0.56, 0.55, &n, &r);
                        }
                        BODY_GUTTER()
                    }
                } else {
                    f64 top = 0.875;
                    if (REC.pos.x >= 0.0 && REC.pos.x <= 10.375) {
                        top = 0.0;
                    }
                    if (REC.pos.y < top) {
                        f64 dz = REC.pos.z - 189.046875;
                        f64 dy = top - REC.pos.y;
                        LENGTH2(dist, dz, dy)
                        if (dist <= 0.56) {
                            VEC_SET(n, 0.0, dy, -dz);
                            VEC_SET(r, 0.0, top - REC.pos.y, 189.046875 - REC.pos.z);
                            ADD_PROFILE(pinBodyProfileTable);
                            stepFrameContact(index, dist, 0.56, 0.5, &n, &r);
                        }
                    } else {
                        f64 depth = REC.pos.z - 189.046875;
                        VEC_SET(n, 0.0, 0.0, -1.0);
                        VEC_SET(r, 0.0, 0.0, (-REC.pos.z - 0.56 + 189.046875) * 0.5);
                        stepFrameContact(index, depth, 0.56, 0.5, &n, &r);
                    }
                }
            }
        }
        END_CONTACT(pt0, 0.5625, 189.609375, pinBaseProfileTable)
        END_CONTACT(pt1, 0.335, 189.381875, pinBodyProfileTable)
    } else {
        FLOOR(pt0, 0.5625, -4.6875)
        FLOOR(pt1, 0.4375, -4.8125)
        FLOOR(pos, 0.625, -4.625)
    }
    if (REC.pos.z >= 194.296875) {
        BACK(pt0, 0.5625, 195.984375)
        BACK(pt1, 0.4375, 196.109375)
        BACK(pos, 0.625, 195.921875)
    }
    if (REC.pos.x < -0.0625) {
        LEFT(pt0, 0.5625, -1.75)
        LEFT(pt1, 0.4375, -1.875)
        LEFT(pos, 0.625, -1.6875)
    } else if (REC.pos.x > 10.4375) {
        RIGHT(pt0, 0.5625, 12.125)
        RIGHT(pt1, 0.4375, 12.25)
        RIGHT(pos, 0.625, 12.0625)
    }
}
