/* Generated from circuit C000642,
 * finite-impulse-response-filtering-10-products-m4-r4.txt by
 * tools/circuit_body.py: 10 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] - x[2];
    const V s1 = x[1] - x[3];
    const V s2 = x[0] - x[1];
    const V s3 = x[2] - x[3];

    const V p4 = s1 * y[3];
    const V p5 = s0 * y[3];
    const V p6 = s1 * y[4];
    const V p7 = s0 * y[2];

    const V t8 = y[5] + y[3];

    const V p9 = s3 * t8;

    const V t10 = y[4] + t8;
    const V t11 = y[6] + t10;

    const V p12 = x[3] * t11;

    const V t13 = y[2] + t10;

    const V p14 = x[2] * t13;

    const V t15 = y[3] + y[1];

    const V p16 = s2 * t15;

    const V t17 = y[2] + t15;
    const V t18 = y[4] + t17;

    const V p19 = x[1] * t18;

    const V t20 = y[0] + t17;

    const V p21 = x[0] * t20;

    const V t22 = -p5 - p6;
    const V t23 = -p4 - p7;
    out[0] = p21 - p16 + t23;
    out[1] = p16 + p19 + t22;
    out[2] = p14 - p9 - t23;
    out[3] = p9 + p12 - t22;
