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
extern f64 pinBaseProfileTable[];
extern f64 contactTableB[];

f64 absDouble(f64 x);
void resolveFramePairContact(s32 a, s32 b, f64 t, f64 span, Vec3d *v, Vec3d *na, Vec3d *nb, f64 *ta, f64 *tb);

#define VEC_SCALE(out, a, s) \
    ((out).x = (a).x * (s), (out).y = (a).y * (s), (out).z = (a).z * (s))
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

#define DISTANCE(PB, PA, lim) \
    d.x = frameRecs[recB].PB.x - frameRecs[recA].PA.x; \
    absDx = absDouble(d.x); \
    if (absDx > lim) break; \
    d.z = frameRecs[recB].PB.z - frameRecs[recA].PA.z; \
    absDz = absDouble(d.z); \
    if (absDx < absDz) { \
        len = absDz * 0.9264 + absDx * 0.3872; \
        if (len > lim) break; \
        d.y = frameRecs[recB].PB.y - frameRecs[recA].PA.y; \
        absDy = absDouble(d.y); \
        if (absDy <= absDz) len += absDy * 0.3872; \
        else len += absDy * 0.9264 - absDz * 0.5392; \
    } else { \
        len = absDx * 0.9264 + absDz * 0.3872; \
        if (len > lim) break; \
        d.y = frameRecs[recB].PB.y - frameRecs[recA].PA.y; \
        absDy = absDouble(d.y); \
        if (absDy <= absDx) len += absDy * 0.3872; \
        else len += absDy * 0.9264 - absDx * 0.5392; \
    }

#define ADD_POINT(n, i, P) \
    n.x += frameRecs[i].P.x; \
    n.y += frameRecs[i].P.y; \
    n.z += frameRecs[i].P.z; \
    n.x -= frameRecs[i].pos.x; \
    n.y -= frameRecs[i].pos.y; \
    n.z -= frameRecs[i].pos.z;

#define TEST(PB, PA, lim, sa, sb, ta, tb) \
    do { \
        DISTANCE(PB, PA, lim) \
        if (len <= lim) { \
            VEC_SCALE(normA, d, sa); \
            ADD_POINT(normA, recA, PA) \
            VEC_SCALE(normB, d, sb); \
            ADD_POINT(normB, recB, PB) \
            resolveFramePairContact(recA, recB, len, lim, &d, &normA, &normB, ta, tb); \
        } \
    } while (0);

#define TEST_A(PB, PA, lim, sa, sb, ta, tb) \
    do { \
        DISTANCE(PB, PA, lim) \
        if (len <= lim) { \
            VEC_SCALE(normA, d, sa); \
            ADD_POINT(normA, recA, PA) \
            VEC_SCALE(normB, d, sb); \
            resolveFramePairContact(recA, recB, len, lim, &d, &normA, &normB, ta, tb); \
        } \
    } while (0);

#define TEST_B(PB, PA, lim, sa, sb, ta, tb) \
    do { \
        DISTANCE(PB, PA, lim) \
        if (len <= lim) { \
            VEC_SCALE(normA, d, sa); \
            VEC_SCALE(normB, d, sb); \
            ADD_POINT(normB, recB, PB) \
            resolveFramePairContact(recA, recB, len, lim, &d, &normA, &normB, ta, tb); \
        } \
    } while (0);

/* Tests one pair of frame records for contact and, on overlap, pushes them apart and applies the impulse. The sphere/pin tests depend on each record's state and which side of its up vector the other sits. */
void collideFramePair(s32 recA, s32 recB) {
    Vec3d d;
    Vec3d normA;
    Vec3d normB;
    f64 absDx;
    f64 absDy;
    f64 absDz;
    f64 len;
    f64 lim;
    f64 dotA;
    f64 dotB;
    s32 mask;
    s32 tmp;
    s32 state;

    if ((frameRecs[recB].state == 1 || frameRecs[recB].state == 2) && frameRecs[recA].state != 1) {
        tmp = recA;
        recA = recB;
        recB = tmp;
    }
    state = frameRecs[recA].state;
    if (state == 1) {
        lim = 0.625;
    } else if (state == 2) {
        lim = 1.525;
    } else {
        lim = 2.25;
    }
    if (frameRecs[recB].state == 2) {
        lim += 1.525;
    } else {
        lim += 2.25;
    }
    do {
        DISTANCE(pos, pos, lim)
        if (len <= 4.5) {
        if (len < 3.75) {
            if (len < 1.25) {
                VEC_SCALE(normA, d, 0.5);
                VEC_SCALE(normB, d, -0.5);
                resolveFramePairContact(recA, recB, len, 1.25, &d, &normA, &normB, contactTableB, contactTableB);
            }
            dotA = VEC_DOT(frameRecs[recA].up, d);
            dotB = -VEC_DOT(frameRecs[recB].up, d);
            mask = dotA > 0.0 ? 1 : 0;
            if (dotB > 0.0) mask |= 2;
            if (len < 3.0) {
                if (len < 2.875) {
                    if (len < 2.125) {
                    switch (mask) {
                    case 0:
                        TEST_B(pt0, pos, 1.1875, 0.5263157894736842, -0.47368421052631576, contactTableB, pinBaseProfileTable)
                        TEST_A(pos, pt0, 1.1875, 0.47368421052631576, -0.5263157894736842, pinBaseProfileTable, contactTableB)
                        TEST(pt2, pt0, 0.875, 0.6428571428571429, -0.35714285714285715, pinBaseProfileTable, pinBaseProfileTable)
                        TEST(pt1, pt0, 1.0, 0.5625, -0.4375, pinBaseProfileTable, contactTableB)
                        TEST(pt0, pt2, 0.875, 0.35714285714285715, -0.6428571428571429, pinBaseProfileTable, pinBaseProfileTable)
                        TEST(pt0, pt1, 1.0, 0.4375, -0.5625, contactTableB, pinBaseProfileTable)
                        break;
                    case 1:
                        TEST_B(pt0, pos, 1.1875, 0.5263157894736842, -0.47368421052631576, contactTableB, pinBaseProfileTable)
                        TEST(pt0, pt0, 1.125, 0.5, -0.5, pinBaseProfileTable, pinBaseProfileTable)
                        TEST(pt1, pt1, 0.875, 0.5, -0.5, contactTableB, contactTableB)
                        break;
                    case 2:
                        TEST_A(pos, pt0, 1.1875, 0.47368421052631576, -0.5263157894736842, pinBaseProfileTable, contactTableB)
                        TEST(pt0, pt0, 1.125, 0.5, -0.5, pinBaseProfileTable, pinBaseProfileTable)
                        TEST(pt1, pt1, 0.875, 0.5, -0.5, contactTableB, contactTableB)
                        break;
                    case 3:
                        TEST(pt0, pt0, 1.125, 0.5, -0.5, pinBaseProfileTable, pinBaseProfileTable)
                        TEST(pt1, pt1, 0.875, 0.5, -0.5, contactTableB, contactTableB)
                        break;
                    }
                    }
                switch (mask) {
                case 0:
                    break;
                case 1:
                    TEST_A(pos, pt1, 1.0625, 0.411764705882353, -0.5882352941176471, contactTableB, contactTableB)
                    TEST(pt2, pt1, 0.75, 0.5833333333333334, -0.41666666666666674, contactTableB, pinBaseProfileTable)
                    break;
                case 2:
                    TEST_B(pt1, pos, 1.0625, 0.5882352941176471, -0.411764705882353, contactTableB, contactTableB)
                    TEST(pt1, pt2, 0.75, 0.41666666666666674, -0.5833333333333334, pinBaseProfileTable, contactTableB)
                    break;
                case 3:
                    TEST_B(pt1, pos, 1.0625, 0.5882352941176471, -0.411764705882353, contactTableB, contactTableB)
                    TEST_A(pos, pt1, 1.0625, 0.411764705882353, -0.5882352941176471, contactTableB, contactTableB)
                    TEST(pt1, pt0, 1.0, 0.5625, -0.4375, pinBaseProfileTable, contactTableB)
                    TEST(pt0, pt1, 1.0, 0.4375, -0.5625, contactTableB, pinBaseProfileTable)
                    break;
                }
                }
            switch (mask) {
            case 0:
                TEST(pt0, pt0, 1.125, 0.5, -0.5, pinBaseProfileTable, pinBaseProfileTable)
                break;
            case 1:
                TEST(pt0, pt2, 0.875, 0.35714285714285715, -0.6428571428571429, pinBaseProfileTable, pinBaseProfileTable)
                break;
            case 2:
                TEST(pt2, pt0, 0.875, 0.6428571428571429, -0.35714285714285715, pinBaseProfileTable, pinBaseProfileTable)
                break;
            case 3:
                TEST(pt2, pt2, 0.625, 0.5, -0.5, pinBaseProfileTable, pinBaseProfileTable)
                break;
            }
            }
        switch (mask) {
        case 0:
            break;
        case 1:
            TEST(pt0, pt1, 1.0, 0.4375, -0.5625, contactTableB, pinBaseProfileTable)
            break;
        case 2:
            TEST(pt1, pt0, 1.0, 0.5625, -0.4375, pinBaseProfileTable, contactTableB)
            break;
        case 3:
            TEST(pt1, pt1, 0.875, 0.5, -0.5, contactTableB, contactTableB)
            TEST(pt2, pt1, 0.75, 0.5833333333333334, -0.41666666666666674, contactTableB, pinBaseProfileTable)
            TEST(pt1, pt2, 0.75, 0.41666666666666674, -0.5833333333333334, pinBaseProfileTable, contactTableB)
            break;
        }
        } else {
        TEST(pt1, pt1, 0.875, 0.5, -0.5, contactTableB, contactTableB)
        }
        }
    } while (0);
}
