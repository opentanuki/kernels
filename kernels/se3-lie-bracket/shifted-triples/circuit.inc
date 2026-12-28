/* Generated from circuit C006415, se3-lie-bracket-shifted-triples.txt by
 * tools/circuit_body.py: 14 products and 32 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V as0 = x[1] - x[2];
    const V as1 = x[2] - x[3];
    const V as2 = x[2] - x[4];
    const V as3 = x[2] - x[5];
    const V as4 = x[0] - as0;
    const V as5 = x[1] - as1;
    const V as6 = x[0] - as2;
    const V as7 = x[1] - as3;
    const V as8 = x[0] - as3;
    const V bs0 = y[0] - y[1];
    const V bs1 = y[0] + y[3];
    const V bs2 = y[0] + y[4];
    const V bs3 = y[0] + y[5];
    const V bs4 = bs0 + y[2];
    const V bs5 = bs0 + y[3];
    const V bs6 = y[2] - bs1;
    const V bs7 = y[2] - bs2;
    const V bs8 = bs0 + y[5];

    const V p0 = x[0] * y[2];
    const V p1 = as3 * bs3;
    const V p2 = x[1] * bs4;
    const V p3 = as7 * bs8;
    const V p4 = as5 * bs5;
    const V p5 = x[4] * bs7;
    const V p6 = as1 * bs1;
    const V p7 = as0 * bs0;
    const V p8 = x[3] * bs6;
    const V p9 = as6 * y[4];
    const V p10 = as4 * y[1];
    const V p11 = as2 * bs2;
    const V p12 = x[2] * y[0];
    const V p13 = as8 * y[5];

    const V r0 = p12 + p7;
    const V r1 = p11 + p7;
    out[0] = p2 - r0;
    out[1] = p12 - p0;
    out[2] = p10 - r0;
    const V r2 = p1 + p3;
    const V r3 = p5 - r1;
    out[3] = r2 + r3;
    const V r4 = p6 - p1;
    const V r5 = p8 + p13;
    out[4] = r4 - r5;
    const V r6 = p6 + p4;
    const V r7 = p9 + r1;
    out[5] = r7 - r6;
