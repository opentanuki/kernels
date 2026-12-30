/* Generated from circuit C012636, norton-johnson-squaring-15-products-n5.txt
 * by tools/circuit_body.py: 15 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 49 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[0] * x[2];
    const V m2 = x[0] * x[3];
    const V m3 = x[0] * x[4];
    const V m4 = x[1] * x[2];
    const V m5 = x[1] * x[4];
    const V m6 = x[2] * x[2];
    const V m7 = x[2] * x[3];
    const V m8 = x[2] * x[4];
    const V m9 = x[3] * x[4];
    const V m10 = x[4] * x[4];

    out[0] = OT_RATIO(1, 3)*m0 + OT_RATIO(1, 3)*m5 - m8 - OT_RATIO(2, 3)*m1 - OT_RATIO(1, 3)*m10 - OT_RATIO(1, 3)*m2 - OT_RATIO(1, 3)*m3 - OT_RATIO(1, 3)*m4 - OT_RATIO(2, 3)*m6 - OT_RATIO(2, 3)*m7 - OT_RATIO(1, 3)*m9;

    const V m12 = x[1] * x[1];
    const V m13 = x[1] * x[3];
    const V m14 = x[3] * x[3];

    out[1] = OT_RATIO(1, 3)*m12 + OT_RATIO(1, 3)*m3 - m9 - OT_RATIO(1, 3)*m10 - OT_RATIO(2, 3)*m13 - OT_RATIO(2, 3)*m14 - OT_RATIO(1, 3)*m2 - OT_RATIO(1, 3)*m4 - OT_RATIO(1, 3)*m5 - OT_RATIO(2, 3)*m7 - OT_RATIO(1, 3)*m8;

    const V m16 = x[0] * x[1];

    out[2] = OT_RATIO(1, 3)*m6 + OT_RATIO(1, 3)*m9 - m3 - OT_RATIO(2, 3)*m0 - OT_RATIO(2, 3)*m1 - OT_RATIO(1, 3)*m10 - OT_RATIO(2, 3)*m16 - OT_RATIO(1, 3)*m2 - OT_RATIO(1, 3)*m4 - OT_RATIO(1, 3)*m5 - OT_RATIO(1, 3)*m8;
    out[3] = OT_RATIO(1, 3)*m14 + OT_RATIO(1, 3)*m8 - m5 - OT_RATIO(1, 3)*m10 - OT_RATIO(2, 3)*m12 - OT_RATIO(2, 3)*m13 - OT_RATIO(2, 3)*m16 - OT_RATIO(1, 3)*m2 - OT_RATIO(1, 3)*m3 - OT_RATIO(1, 3)*m4 - OT_RATIO(1, 3)*m9;
    out[4] = OT_RATIO(2, 3)*m10 + OT_RATIO(2, 3)*m16 + OT_RATIO(1, 3)*m2 + OT_RATIO(1, 3)*m3 + OT_RATIO(1, 3)*m4 + OT_RATIO(1, 3)*m5 + OT_RATIO(2, 3)*m7 + OT_RATIO(1, 3)*m8 + OT_RATIO(1, 3)*m9;
