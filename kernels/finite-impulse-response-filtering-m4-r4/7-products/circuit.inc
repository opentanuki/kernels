/* Generated from circuit C000622,
 * finite-impulse-response-filtering-7-products-m4-r4.txt by
 * tools/circuit_body.py: 7 products and 43 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 19 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[1] + x[3];
    const V s2 = OT_FMA(x[0], x[2], 4);
    const V s3 = OT_FMA(2*x[1], x[3], 8);
    const V s4 = s0 + s1;
    const V s5 = s0 - s1;
    const V s6 = s2 + s3;
    const V s7 = s2 - s3;
    const V s8 = OT_FMA(OT_FMA(8*x[0], x[1], 4), x[2], 2) + x[3];
    const V t9 = y[5] - y[1];
    const V t10 = y[1] - y[3] + OT_RATIO(1, 5)*t9;
    const V t11 = y[4] - y[2];
    const V t12 = OT_RATIO(-1, 60)*t9 - OT_RATIO(1, 18)*t10;
    const V t13 = y[2] - OT_RATIO(1, 3)*t11;
    const V t14 = -2.5f*t10 - t13;
    const V t15 = OT_FMA(y[3], t12, 16);
    const V t16 = t13 - t15;
    const V t17 = OT_FMA(OT_RATIO(-5, 9)*t10, t16, 0.5f);

    const V p18 = s8 * t10;

    const V t19 = OT_RATIO(-1, 60)*t9 + OT_RATIO(1, 24)*t11;

    const V p20 = s7 * t19;

    const V t21 = OT_RATIO(1, 60)*t9 + OT_RATIO(1, 18)*t10 + OT_RATIO(1, 24)*t11;

    const V p22 = s6 * t21;
    const V p23 = s5 * t17;

    const V t24 = t15 + t17;

    const V p25 = s4 * t24;

    const V t26 = y[6] - OT_RATIO(16, 3)*t11 + t14;

    const V p27 = x[3] * t26;

    const V t28 = y[0] - OT_RATIO(1, 12)*t11 + t14;

    const V p29 = x[0] * t28;

    const V t30 = p22 - p20;
    const V t31 = p20 + p22;
    const V t32 = p25 - p23;
    const V t33 = p23 + p25;
    out[0] = OT_RATIO(4, 9)*p18 + p29 + t31 + t33;
    out[1] = OT_FMA(OT_RATIO(2, 9)*p18, t30, 2) + t32;
    out[2] = OT_FMA(OT_RATIO(1, 9)*p18, t31, 4) + t33;
    out[3] = OT_FMA(OT_RATIO(1, 18)*p18 + p27, t30, 8) + t32;
