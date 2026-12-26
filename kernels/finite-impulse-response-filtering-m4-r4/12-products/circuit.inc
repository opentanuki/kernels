/* Generated from circuit C000635,
 * finite-impulse-response-filtering-12-products-m4-r4.txt by
 * tools/circuit_body.py: 12 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] - x[2];
    const V s1 = x[1] - x[3];
    const V t2 = y[4] + y[2];

    const V p3 = s1 * y[3];
    const V p4 = s0 * y[3];
    const V p5 = s1 * y[4];
    const V p6 = s0 * y[2];

    const V t7 = y[5] + y[3];

    const V p8 = x[3] * t7;
    const V p9 = x[2] * t7;

    const V t10 = y[6] + y[4];

    const V p11 = x[3] * t10;
    const V p12 = x[2] * t2;

    const V t13 = y[3] + y[1];

    const V p14 = x[1] * t13;
    const V p15 = x[0] * t13;
    const V p16 = x[1] * t2;

    const V t17 = y[2] + y[0];

    const V p18 = x[0] * t17;

    const V t19 = -p4 - p5;
    const V t20 = -p3 - p6;
    out[0] = p14 + p18 + t20;
    out[1] = p15 + p16 + t19;
    out[2] = p8 + p12 - t20;
    out[3] = p9 + p11 - t19;
