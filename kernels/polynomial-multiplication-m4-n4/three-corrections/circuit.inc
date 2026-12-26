/* Generated from circuit C000610,
 * polynomial-multiplication-three-corrections-m4-n4.txt by
 * tools/circuit_body.py: 13 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[2];
    const V t1 = x[1] - x[3];
    const V t2 = y[0] - y[2];
    const V t3 = y[1] - y[3];

    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[1];
    const V p3 = x[2] * y[2];
    const V p4 = x[3] * y[3];
    const V p5 = x[0] * y[1];
    const V p6 = x[1] * y[0];

    const V t10 = p5 + p6;

    const V p7 = x[2] * y[3];
    const V p8 = x[3] * y[2];

    const V t13 = p7 + p8;

    const V p9 = t0 * t2;
    const V p10 = t0 * t3;
    const V p11 = t1 * t2;
    const V p12 = x[1] * y[3];
    const V p13 = x[3] * y[1];
    out[0] = p1;
    out[1] = t10;

    out[2] = p1 + p2 + p3 - p9;
    out[3] = t10 + t13 - p10 - p11;
    out[4] = p3 + p12 + p13;
    out[5] = t13;
    out[6] = p4;
