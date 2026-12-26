/* Generated from circuit C000626, lorentz-lie-bracket-mixed-forms-14.txt by
 * tools/circuit_body.py: 14 products and 51 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = x[4] - x[5];
    const V s1 = x[4] + x[5];
    const V s2 = x[2] - x[4];
    const V s3 = x[2] + x[4];
    const V s4 = x[1] - x[2];
    const V s5 = x[1] + x[5];
    const V s6 = x[1] + x[2];
    const V s7 = x[0] - x[3];
    const V s8 = x[3] - s0;
    const V s9 = s6 - x[3];
    const V s10 = x[0] - s4;
    const V s11 = x[0] + s1;
    const V s12 = OT_FMA(x[5], x[0], 0.5f);
    const V s13 = OT_FMA(x[1], x[3], -0.5f);
    const V s14 = s12 - s13;
    const V t0 = OT_FMA(y[1], y[3], -0.5f);
    const V t1 = y[4] + t0;
    const V t2 = y[1] - t1;
    const V t3 = y[4] + y[5];
    const V t4 = t2 + t3;
    const V t5 = y[2] - t4;
    const V t6 = y[5] + t5;
    const V t7 = t1 - t5;
    const V t8 = OT_FMA(y[2], y[0], 0.5f);
    const V t9 = OT_FMA(y[5], y[0], 0.5f);
    const V t10 = y[0] - y[1];
    const V t11 = OT_FMA(y[4], y[0], 0.5f);
    const V t12 = OT_FMA(-y[1], y[0], 0.5f);
    const V t13 = y[2] + t10;
    const V t14 = t13 + t3;

    const V p0 = s7 * t5;
    const V p1 = s5 * y[0];
    const V p2 = s9 * t4;
    const V p3 = s6 * t9;
    const V p4 = s1 * t11;
    const V p5 = s2 * t14;
    const V p6 = s10 * t6;
    const V p7 = s0 * t12;
    const V p8 = s7 * t1;
    const V p9 = s4 * t8;
    const V p10 = s14 * y[3];
    const V p11 = s8 * t0;
    const V p12 = s3 * t7;
    const V p13 = s11 * t2;

    const V h3 = p1 + p12 + p5;
    const V h8 = p11 - p7;
    const V h10 = p6 + p9;
    const V h11 = p3 - p2;
    const V h12 = p13 + p4;
    out[0] = OT_FMA(p4 + p5 + p9, h3, -0.5f);
    out[1] = h11 - h10 - p10;
    out[2] = h12 + h8 + p8 - p1;
    out[3] = OT_FMA(p3 - p7, h3, -0.5f);
    out[4] = p0 + p1 - h10 - h11;
    out[5] = h8 + p10 - h12;
