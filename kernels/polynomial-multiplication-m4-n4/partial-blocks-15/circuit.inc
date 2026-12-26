/* Generated from circuit C000590,
 * polynomial-multiplication-partial-blocks-15-m4-n4.txt by
 * tools/circuit_body.py: 15 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p1 = x[0] * y[0];
    const V p2 = x[3] * y[3];
    const V p3 = x[0] * y[1];
    const V p4 = x[1] * y[0];
    const V p5 = x[0] * y[2];
    const V p6 = x[2] * y[0];

    const V t6 = p5 + p6;

    const V p7 = x[1] * y[3];
    const V p8 = x[3] * y[1];

    const V t9 = p7 + p8;

    const V p9 = x[1] * y[1];
    const V p10 = x[2] * y[2];
    const V p11 = x[0] * y[3];
    const V p12 = x[1] * y[2];
    const V p13 = x[2] * y[1];
    const V p14 = x[3] * y[0];

    const V t16 = x[2] - x[3];
    const V t17 = y[2] - y[3];

    const V p15 = t16 * t17;
    out[0] = p1;

    out[1] = p3 + p4;
    out[2] = t6 + p9;
    out[3] = p11 + p12 + p13 + p14;
    out[4] = t9 + p10;
    out[5] = p10 + p2 - p15;
    out[6] = p2;
