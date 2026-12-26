/* Generated from circuit C002893, octavian-norm-sphere-four.txt by
 * tools/circuit_body.py: 1 product and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 3 fused multiply-adds OT_MULADD(x, y, w).
 * Inputs x and output out. */
    const V g0 = x[0] + x[1];
    const V g1 = x[1] + x[7];
    const V g2 = x[2] + x[5];
    const V g3 = x[4] + x[3];
    const V g4 = g0 + x[2];
    const V g5 = g0 + g3;
    const V g6 = g2 + g3;
    const V g7 = x[0] + g6;
    const V g8 = g1 + g6;
    const V v0 = OT_MULADD(x[5], g5, OT_SPLAT(1));
    const V v1 = OT_MULADD(x[6], g8, v0);

    const V v2 = x[3] * g4;
    const V v3 = OT_MULADD(x[7], g7, v2);

    out[0] = v1 + v3;
