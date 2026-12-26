/* Generated from circuit C000648,
 * finite-impulse-response-filtering-11-products-m4-r4.txt by
 * tools/circuit_body.py: 11 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] - x[2];
    const V s1 = x[1] - x[3];
    const V s2 = x[0] - x[1];

    const V p3 = s1 * y[3];
    const V p4 = s0 * y[3];
    const V p5 = s1 * y[4];
    const V p6 = s0 * y[2];

    const V t7 = y[5] + y[3];

    const V p8 = x[3] * t7;
    const V p9 = x[2] * t7;

    const V t10 = y[6] + y[4];

    const V p11 = x[3] * t10;

    const V t12 = y[4] + y[2];

    const V p13 = x[2] * t12;

    const V t14 = y[3] + y[1];

    const V p15 = s2 * t14;

    const V t16 = y[2] + t14;
    const V t17 = y[4] + t16;

    const V p18 = x[1] * t17;

    const V t19 = y[0] + t16;

    const V p20 = x[0] * t19;

    const V t21 = -p4 - p5;
    const V t22 = -p3 - p6;
    out[0] = p20 - p15 + t22;
    out[1] = p15 + p18 + t21;
    out[2] = p8 + p13 - t22;
    out[3] = p9 + p11 - t21;
