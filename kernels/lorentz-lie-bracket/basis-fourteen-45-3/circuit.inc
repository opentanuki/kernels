/* Generated from circuit C002915,
 * lorentz-lie-bracket-basis-fourteen-45-3.txt by tools/circuit_body.py: 14
 * products and 45 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V s0 = x[3] - x[5];
    const V s1 = x[3] - x[4];
    const V s2 = x[2] - s0;
    const V s3 = x[2] - x[3];
    const V s4 = x[4] + s2;
    const V s5 = x[1] - x[4];
    const V s6 = x[0] - s0;
    const V s7 = x[0] - x[1];
    const V s8 = s6 - s3;
    const V s9 = OT_FMA(s7, s5, 0.5f);
    const V s10 = s8 - x[1];
    const V s11 = s9 - s3;
    const V t0 = y[3] - y[5];
    const V t1 = t0 - y[4];
    const V t2 = y[2] - y[3];
    const V t3 = y[1] + y[4];
    const V t4 = y[1] - y[4];
    const V t5 = y[0] - y[2];
    const V t6 = y[0] + y[5];
    const V t7 = t5 - y[1];
    const V t8 = t6 - y[3];
    const V t9 = t6 - y[1];
    const V t10 = y[4] + t2;
    const V t11 = OT_FMA(t8, t4, -0.5f);

    const V p0 = s6 * t4;
    const V p1 = s7 * t5;
    const V p2 = x[3] * t10;
    const V p3 = x[0] * t7;
    const V p4 = x[2] * t3;
    const V p5 = s8 * t9;
    const V p6 = s5 * t8;
    const V p7 = s10 * t6;
    const V p8 = s2 * t1;
    const V p9 = s1 * t2;
    const V p10 = s5 * y[2];
    const V p11 = s11 * y[5];
    const V p12 = s4 * t0;
    const V p13 = x[5] * t11;

    const V h2 = p1 - p3;
    const V h3 = p10 - h2;
    const V h4 = p7 - p5;
    const V h6 = h3 - p9;
    const V h7 = p4 + h4;
    const V f46 = p12 - p8;
    const V h8 = f46 - h7;
    const V h9 = p2 + h6;
    const V h10 = h9 + h8;
    const V h12 = OT_FMA(p13, h10, -0.5f);
    const V f51 = h2 + h4;
    out[0] = f51 + h10;
    const V f53 = p3 + p11;
    const V f54 = f53 - p7;
    out[1] = f54 + h12;
    out[2] = -h9;
    out[3] = -h3 - h7;
    const V f58 = p12 - p11;
    const V f59 = f58 + h6;
    out[4] = f59 + h12;
    const V f61 = p6 - p0;
    out[5] = f61 - h8;
