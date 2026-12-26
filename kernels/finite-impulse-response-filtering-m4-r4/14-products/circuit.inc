/* Generated from circuit C000659,
 * finite-impulse-response-filtering-14-products-m4-r4.txt by
 * tools/circuit_body.py: 14 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[2] + x[3];

    const V p2 = x[3] * y[5];
    const V p3 = x[2] * y[5];
    const V p4 = s1 * y[3];
    const V p5 = s0 * y[3];
    const V p6 = x[2] * y[4];
    const V p7 = x[1] * y[2];

    const V t8 = y[4] - y[3];

    const V p9 = x[3] * t8;
    const V p10 = x[1] * t8;

    const V t11 = y[2] - y[3];

    const V p12 = x[2] * t11;
    const V p13 = x[0] * t11;
    const V p14 = x[1] * y[1];
    const V p15 = x[0] * y[1];
    const V p16 = x[3] * y[6];
    const V p17 = x[0] * y[0];

    out[0] = p4 + p12 + p14 + p17;
    out[1] = p4 + p7 + p9 + p15;
    out[2] = p2 + p5 + p6 + p13;
    out[3] = p3 + p5 + p10 + p16;
