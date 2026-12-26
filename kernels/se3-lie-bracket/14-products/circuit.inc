/* Generated from circuit C000532, se3-lie-bracket-14-products.txt by
 * tools/circuit_body.py: 14 products and 32 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V as0 = x[2] + x[1];
    const V as1 = x[2] + x[0];
    const V as2 = x[1] + as1;
    const V as3 = x[5] + x[3];
    const V as4 = as1 - as3;
    const V as5 = as4 - x[4];
    const V bs0 = y[2] - y[3];
    const V bs1 = y[2] + y[1];
    const V bs2 = y[0] - y[5];
    const V bs3 = bs1 - y[3];
    const V bs4 = y[5] + bs1;
    const V bs5 = bs1 + y[0];
    const V bs6 = y[5] + y[1];
    const V bs7 = y[4] + bs6;
    const V bs8 = y[0] - bs7;

    const V p0 = as5 * y[2];
    const V p1 = x[0] * bs4;
    const V p2 = as1 * bs7;
    const V p3 = x[5] * bs5;
    const V p4 = x[3] * y[1];
    const V p5 = x[1] * y[3];
    const V p6 = x[4] * y[0];
    const V p7 = as2 * y[5];
    const V p8 = x[0] * y[4];
    const V p9 = as0 * bs0;
    const V p10 = x[2] * bs3;
    const V p11 = x[2] * bs8;
    const V p12 = as0 * bs2;
    const V p13 = as4 * bs1;

    const V r0 = p8 - p2;
    const V r1 = p13 + p4;
    const V r2 = p7 + r0;
    out[0] = p9 - p10 + p5;
    out[1] = -r0 - p1 + p11;
    out[2] = -p12 - r2 + p11;
    out[3] = r1 - p0 + r2;
    out[4] = p3 + r1 - p10 - p1;
    out[5] = p8 - p6 + p4 - p5;
