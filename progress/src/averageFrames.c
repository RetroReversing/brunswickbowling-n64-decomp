void normalizeVec3d(void *);
extern f64 f64Half;
/* Averages two Frame3d records: the `a` vector is the midpoint, while `b` and `c`
 * are summed and renormalized. */
void averageFrames(Frame3d *frameA, Frame3d *frameB, Frame3d *out) {
    out->a.x = frameA->a.x + frameB->a.x;
    out->a.y = frameA->a.y + frameB->a.y;
    out->a.z = frameA->a.z + frameB->a.z;
    out->a.x *= f64Half;
    out->a.y *= f64Half;
    out->a.z *= f64Half;
    out->b.x = frameA->b.x + frameB->b.x;
    out->b.y = frameA->b.y + frameB->b.y;
    out->b.z = frameA->b.z + frameB->b.z;
    normalizeVec3d(&out->b);
    out->c.x = frameA->c.x + frameB->c.x;
    out->c.y = frameA->c.y + frameB->c.y;
    out->c.z = frameA->c.z + frameB->c.z;
    normalizeVec3d(&out->c);
}
