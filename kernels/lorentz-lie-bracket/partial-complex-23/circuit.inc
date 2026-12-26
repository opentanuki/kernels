/* Generated from circuit C000683, lorentz-lie-bracket-partial-complex-23.txt
 * by tools/circuit_body.py: 23 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] + x[4];
    const V t0 = y[2] + y[5];

    const V p0 = x[1] * y[2];
    const V p1 = x[4] * y[5];
    const V p2 = s0 * t0;
    const V p3 = x[2] * y[1];
    const V p4 = x[5] * y[4];
    const V p5 = x[2] * y[4];
    const V p6 = x[5] * y[1];
    const V p7 = x[2] * y[0];
    const V p8 = x[5] * y[3];
    const V p9 = x[2] * y[3];
    const V p10 = x[5] * y[0];
    const V p11 = x[0] * y[2];
    const V p12 = x[3] * y[5];
    const V p13 = x[0] * y[5];
    const V p14 = x[3] * y[2];
    const V p15 = x[0] * y[1];
    const V p16 = x[3] * y[4];
    const V p17 = x[0] * y[4];
    const V p18 = x[3] * y[1];
    const V p19 = x[1] * y[0];
    const V p20 = x[4] * y[3];
    const V p21 = x[1] * y[3];
    const V p22 = x[4] * y[0];

    out[0] = p0 + p4 - p1 - p3;
    out[1] = p12 + p7 - p11 - p8;
    out[2] = p15 + p20 - p16 - p19;
    out[3] = p2 - p0 - p1 - p5 - p6;
    out[4] = p10 + p9 - p13 - p14;
    out[5] = p17 + p18 - p21 - p22;
