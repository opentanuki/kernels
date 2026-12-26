/* Generated from circuit C000664, lorentz-lie-bracket-partial-complex-22.txt
 * by tools/circuit_body.py: 22 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] + x[5];
    const V s1 = x[1] + x[4];
    const V t0 = y[2] + y[5];
    const V t1 = y[1] + y[4];

    const V p0 = x[1] * y[2];
    const V p1 = x[4] * y[5];
    const V p2 = s1 * t0;
    const V p3 = x[2] * y[1];
    const V p4 = x[5] * y[4];
    const V p5 = s0 * t1;
    const V p6 = x[2] * y[0];
    const V p7 = x[5] * y[3];
    const V p8 = x[2] * y[3];
    const V p9 = x[5] * y[0];
    const V p10 = x[0] * y[2];
    const V p11 = x[3] * y[5];
    const V p12 = x[0] * y[5];
    const V p13 = x[3] * y[2];
    const V p14 = x[0] * y[1];
    const V p15 = x[3] * y[4];
    const V p16 = x[0] * y[4];
    const V p17 = x[3] * y[1];
    const V p18 = x[1] * y[0];
    const V p19 = x[4] * y[3];
    const V p20 = x[1] * y[3];
    const V p21 = x[4] * y[0];

    const V h0 = p4 - p1;
    const V h1 = p0 - p3;
    out[0] = h0 + h1;
    out[1] = p11 + p6 - p10 - p7;
    out[2] = p14 + p19 - p15 - p18;
    out[3] = h0 + p2 - h1 - p5;
    out[4] = p8 + p9 - p12 - p13;
    out[5] = p16 + p17 - p20 - p21;
