/* Generated from circuit C000621, lorentz-lie-bracket-three-crosses-18.txt
 * by tools/circuit_body.py: 18 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] + x[5];
    const V s1 = x[1] + x[4];
    const V s2 = x[0] + x[3];
    const V t0 = y[2] + y[5];
    const V t1 = y[1] + y[4];
    const V t2 = y[0] + y[3];

    const V p0 = x[1] * y[2];
    const V p1 = x[2] * y[1];
    const V p2 = x[2] * y[0];
    const V p3 = x[0] * y[2];
    const V p4 = x[0] * y[1];
    const V p5 = x[1] * y[0];
    const V p6 = x[4] * y[5];
    const V p7 = x[5] * y[4];
    const V p8 = x[5] * y[3];
    const V p9 = x[3] * y[5];
    const V p10 = x[3] * y[4];
    const V p11 = x[4] * y[3];
    const V p12 = s1 * t0;
    const V p13 = s0 * t1;
    const V p14 = s0 * t2;
    const V p15 = s2 * t0;
    const V p16 = s2 * t1;
    const V p17 = s1 * t2;

    const V h0 = p7 - p6;
    const V h1 = p0 - p1;
    const V h2 = p9 - p8;
    const V h3 = p2 - p3;
    const V h4 = p11 - p10;
    const V h5 = p4 - p5;
    out[0] = h0 + h1;
    out[1] = h2 + h3;
    out[2] = h4 + h5;
    out[3] = h0 + p12 - h1 - p13;
    out[4] = h2 + p14 - h3 - p15;
    out[5] = h4 + p16 - h5 - p17;
