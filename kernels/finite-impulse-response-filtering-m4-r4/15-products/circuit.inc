/* Generated from circuit C000668,
 * finite-impulse-response-filtering-15-products-m4-r4.txt by
 * tools/circuit_body.py: 15 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] - x[3];

    const V p1 = s0 * y[5];
    const V p2 = x[3] * y[3];
    const V p3 = x[2] * y[3];
    const V p4 = x[1] * y[3];
    const V p5 = x[0] * y[3];

    const V t6 = y[5] + y[4];

    const V p7 = x[2] * t6;
    const V p8 = x[1] * y[2];
    const V p9 = x[3] * y[4];
    const V p10 = x[1] * y[4];
    const V p11 = x[2] * y[2];
    const V p12 = x[0] * y[2];
    const V p13 = x[1] * y[1];
    const V p14 = x[0] * y[1];

    const V t15 = y[6] + y[5];

    const V p16 = x[3] * t15;
    const V p17 = x[0] * y[0];

    out[0] = p2 + p11 + p13 + p17;
    out[1] = p3 + p8 + p9 + p14;
    out[2] = p4 - p1 + p7 + p12;
    out[3] = p1 + p5 + p10 + p16;
