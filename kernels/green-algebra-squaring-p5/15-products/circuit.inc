/* Generated from circuit C012669, green-algebra-squaring-15-products-p5.txt
 * by tools/circuit_body.py: 15 products and 18 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 9 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p01 = x[0] * x[1];
    const V p02 = x[0] * x[2];
    const V p03 = x[0] * x[3];
    const V p04 = x[0] * x[4];
    const V p11 = x[1] * x[1];
    const V p12 = x[1] * x[2];
    const V p13 = x[1] * x[3];
    const V p14 = x[1] * x[4];
    const V p22 = x[2] * x[2];
    const V p23 = x[2] * x[3];
    const V p24 = x[2] * x[4];
    const V p33 = x[3] * x[3];
    const V p34 = x[3] * x[4];
    const V p44 = x[4] * x[4];

    out[0] = p00 + p11 + p22 + p33;
    out[1] = OT_FMA(OT_FMA(2*p01, p12, 2), p23, 2);
    out[2] = OT_FMA(OT_FMA(p11, p02, 2), p13, 2) + p22;
    out[3] = OT_FMA(2*p03, p12, 2);
    const V wp14 = 4*p14;
    const V wp23 = 4*p23;
    const V wp24 = 3*p24;
    const V wp33 = 3*p33;
    const V wp34 = 4*p34;
    const V wp44 = 4*p44;
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*p04, p13, 2) + wp14 + p22 + wp23, wp24, 2) + wp33, wp34, 2) + p44 + wp44;
