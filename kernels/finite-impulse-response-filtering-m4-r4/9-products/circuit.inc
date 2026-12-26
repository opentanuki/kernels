/* Generated from circuit C000614,
 * finite-impulse-response-filtering-9-products-m4-r4.txt by
 * tools/circuit_body.py: 9 products and 25 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] - x[2];
    const V s1 = x[1] - x[3];
    const V s2 = x[0] - x[1];
    const V s3 = x[2] - x[3];
    const V s4 = s0 - s1;

    const V p5 = s4 * y[3];

    const V t6 = -y[4] - y[3];

    const V p7 = s1 * t6;

    const V t8 = -y[3] - y[2];

    const V p9 = s0 * t8;

    const V t10 = y[5] + y[3];

    const V p11 = s3 * t10;

    const V t12 = y[4] + t10;
    const V t13 = y[6] + t12;

    const V p14 = x[3] * t13;

    const V t15 = y[2] + t12;

    const V p16 = x[2] * t15;

    const V t17 = y[3] + y[1];

    const V p18 = s2 * t17;

    const V t19 = y[2] + t17;
    const V t20 = y[4] + t19;

    const V p21 = x[1] * t20;

    const V t22 = y[0] + t19;

    const V p23 = x[0] * t22;

    const V t24 = p7 - p5;
    const V t25 = p5 + p9;
    out[0] = p23 - p18 + t25;
    out[1] = p18 + p21 + t24;
    out[2] = p16 - p11 - t25;
    out[3] = p11 + p14 - t24;
