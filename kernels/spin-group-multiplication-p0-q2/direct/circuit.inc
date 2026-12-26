/* Generated from circuit C001525, spin-group-multiplication-direct-p0-q2.txt
 * by tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[0] * y[1];
    const V p5 = x[1] * y[0];
    const V p6 = x[2] * y[3];
    const V p7 = x[3] * y[2];
    const V p8 = x[0] * y[2];
    const V p9 = x[1] * y[3];
    const V p10 = x[2] * y[0];
    const V p11 = x[3] * y[1];
    const V p12 = x[0] * y[3];
    const V p13 = x[1] * y[2];
    const V p14 = x[2] * y[1];
    const V p15 = x[3] * y[0];

    out[0] = p0 - p1 - p2 - p3;
    out[1] = p4 + p5 + p6 - p7;
    out[2] = p8 - p9 + p10 + p11;
    out[3] = p12 + p13 - p14 + p15;
