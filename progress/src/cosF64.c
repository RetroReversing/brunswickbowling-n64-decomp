void cordicSinCos(f64, f64 *, f64 *);

/* Returns cos(x) for x in radians: reduces x into [-pi/2, pi/2] by whole half-turns, then takes the CORDIC cosine and flips its sign for odd half-turns. */ f64 cosF64(f64 x) {
    f64 sinUnused;
    f64 cosine;
    f64 result;
    f64 turns;
    s32 halfTurns;

    turns = x / 3.14159265358979323846;
    halfTurns = (s32) (turns + (x >= 0.0 ? 0.5 : -0.5));
    cordicSinCos(x - (f64) halfTurns * 3.14159265358979323846, &sinUnused, &cosine);
    result = cosine;
    if (halfTurns & 1) {
        result = -result;
    }
    return result;
}
