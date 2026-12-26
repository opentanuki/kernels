/* Generated from circuit C000654, lorentz-lie-bracket-mixed-shared-14.txt by
 * tools/circuit_body.py: 14 products and 48 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[1] + x[2];
    const V s1 = x[1] - x[2];
    const V s2 = x[0] - x[3];
    const V s3 = x[2] + x[4];
    const V s4 = x[2] - x[4];
    const V s5 = x[1] + x[5];
    const V s6 = x[4] + x[5];
    const V s7 = x[4] - x[5];
    const V s8 = s0 - x[3];
    const V s9 = x[0] + s6;
    const V s10 = x[3] - s7;
    const V s11 = x[0] - s1;
    const V s12 = s11 - s8;
    const V s13 = OT_FMA(x[5], s12, 0.5f);
    const V t0 = OT_FMA(-y[1], y[0], 0.5f);
    const V t1 = OT_FMA(y[2], y[0], 0.5f);
    const V t2 = OT_FMA(y[1], y[3], -0.5f);
    const V t3 = OT_FMA(y[2], y[3], -0.5f);
    const V t4 = OT_FMA(y[4], y[0], 0.5f);
    const V t5 = OT_FMA(-y[4], y[3], 0.5f);
    const V t6 = OT_FMA(y[5], y[0], 0.5f);
    const V t7 = OT_FMA(y[5], y[3], 0.5f);
    const V t8 = y[2] - t7;
    const V t9 = y[2] + t0;
    const V t10 = y[1] - t5;
    const V t11 = t10 - t8;
    const V t12 = OT_FMA(t11, t9, 2);

    const V p0 = s2 * t8;
    const V p1 = s5 * y[0];
    const V p2 = s8 * t7;
    const V p3 = s0 * t6;
    const V p4 = s6 * t4;
    const V p5 = s4 * t12;
    const V p6 = s11 * t3;
    const V p7 = s7 * t0;
    const V p8 = s2 * t10;
    const V p9 = s1 * t1;
    const V p10 = s13 * y[3];
    const V p11 = s10 * t2;
    const V p12 = s3 * t11;
    const V p13 = s9 * t5;

    const V h5 = p13 + p4;
    const V h6 = p11 - p7;
    const V h9 = p3 - p2;
    const V h10 = p6 + p9;
    const V h12 = p1 + p12 + p5;
    out[0] = OT_FMA(p4 + p5 + p9, h12, -0.5f);
    out[1] = h9 - h10 - p10;
    out[2] = h5 + h6 + p8 - p1;
    out[3] = OT_FMA(p3 - p7, h12, -0.5f);
    out[4] = p0 + p1 - h10 - h9;
    out[5] = h6 + p10 - h5;
