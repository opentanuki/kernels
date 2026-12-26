/* Generated from circuit C000627,
 * finite-impulse-response-filtering-8-products-m4-r4.txt by
 * tools/circuit_body.py: 8 products and 34 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 9 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[1] + x[3];
    const V s2 = OT_FMA(x[0], x[2], 4);
    const V s3 = OT_FMA(2*x[1], x[3], 8);
    const V s4 = s0 + s1;
    const V s5 = s0 - s1;
    const V s6 = s2 + s3;
    const V s7 = s2 - s3;
    const V t8 = y[5] - y[3];
    const V t9 = y[4] - y[2];
    const V t10 = y[3] - OT_RATIO(1, 3)*t8;
    const V t11 = y[2] - OT_RATIO(1, 3)*t9;
    const V t12 = OT_RATIO(-1, 24)*t8 + OT_RATIO(1, 12)*t9;
    const V t13 = t11 - t10;
    const V t14 = y[1] - OT_RATIO(1, 12)*t8 - t10;

    const V p15 = x[1] * t14;
    const V p16 = x[0] * t14;
    const V p17 = s7 * t12;

    const V t18 = OT_FMA(OT_RATIO(1, 24)*t8, t12, 0.5f);

    const V p19 = s6 * t18;
    const V p20 = s5 * t13;

    const V t21 = OT_FMA(t10, t13, 0.5f);

    const V p22 = s4 * t21;

    const V t23 = y[6] - OT_RATIO(16, 3)*t9 - t11;

    const V p24 = x[3] * t23;

    const V t25 = y[0] - OT_RATIO(1, 12)*t9 - t11;

    const V p26 = x[0] * t25;

    const V t27 = OT_FMA(p19, p17, -0.5f);
    const V t28 = OT_FMA(p19, p17, 0.5f);
    const V t29 = OT_FMA(p22, p20, -0.5f);
    const V t30 = OT_FMA(p22, p20, 0.5f);
    out[0] = p15 + p26 + t28 + t30;
    out[1] = OT_FMA(p16, t27, 2) + t29;
    out[2] = OT_FMA(t30, t28, 4);
    out[3] = OT_FMA(p24, t27, 8) + t29;
