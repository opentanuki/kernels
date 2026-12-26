/* Generated from circuit C002884, octavian-norm-two-accumulators.txt by
 * tools/circuit_body.py: 2 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 6 fused multiply-adds OT_MULADD(x, y, w).
 * Inputs x and output out. */
    const V g0 = x[0] + x[1];
    const V g1 = x[1] + x[6];
    const V g2 = x[0] + x[7];
    const V g3 = x[6] + x[7];
    const V g4 = x[4] + x[5];
    const V g5 = x[2] + x[3];
    const V g6 = x[5] + x[3];
    const V g7 = x[2] + g3;
    const V g8 = x[4] + g3;
    const V g9 = g0 + x[5];

    const V v0 = x[7] * x[7];
    const V v1 = OT_MULADD(x[1], g1, v0);
    const V v2 = OT_MULADD(g7, g5, v1);
    const V v3 = OT_MULADD(x[0], g2, v2);
    const V v4 = x[3] * x[3];
    const V v5 = OT_MULADD(x[6], g3, v4);
    const V v6 = OT_MULADD(g9, g6, v5);
    const V v7 = OT_MULADD(g8, g4, v6);

    out[0] = v3 + v7;
