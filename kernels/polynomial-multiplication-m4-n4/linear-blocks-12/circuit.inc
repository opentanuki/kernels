/* Generated from circuit C000533,
 * polynomial-multiplication-linear-blocks-12-m4-n4.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[2];
    const V t1 = x[1] - x[3];
    const V t2 = y[0] - y[2];
    const V t3 = y[1] - y[3];

    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[1];
    const V p3 = x[0] * y[1];
    const V p4 = x[1] * y[0];

    const V t8 = p3 + p4;

    const V p5 = x[2] * y[2];
    const V p6 = x[3] * y[3];
    const V p7 = x[2] * y[3];
    const V p8 = x[3] * y[2];

    const V t13 = p7 + p8;

    const V p9 = t0 * t2;
    const V p10 = t1 * t3;
    const V p11 = t0 * t3;
    const V p12 = t1 * t2;

    const V t18 = p11 + p12;
    const V t19 = p2 + p5;
    out[0] = p1;
    out[1] = t8;
    out[2] = t19 + p1 - p9;
    out[3] = t8 + t13 - t18;
    out[4] = t19 + p6 - p10;
    out[5] = t13;
    out[6] = p6;
