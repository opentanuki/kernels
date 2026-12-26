/* Generated from circuit C000581,
 * polynomial-multiplication-partial-blocks-14-m4-n4.txt by
 * tools/circuit_body.py: 14 products and 13 linear gates, of which 0 are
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

    const V t12 = x[0] + x[1];
    const V t13 = y[2] + y[3];

    const V p11 = t12 * t13;

    const V t15 = x[2] + x[3];
    const V t16 = y[0] + y[1];

    const V p12 = t15 * t16;
    const V p13 = x[2] * y[3];
    const V p14 = x[3] * y[2];
    out[0] = p1;

    out[1] = p3 + p4;
    out[2] = t6 + p9;
    out[3] = p11 + p12 - t6 - t9;
    out[4] = t9 + p10;
    out[5] = p13 + p14;
    out[6] = p2;
