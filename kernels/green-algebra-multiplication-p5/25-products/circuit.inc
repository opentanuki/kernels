/* Generated from circuit C012354,
 * green-algebra-multiplication-25-products-p5.txt by tools/circuit_body.py:
 * 25 products and 31 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w), with 6 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V p00 = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p02 = x[0] * y[2];
    const V p03 = x[0] * y[3];
    const V p04 = x[0] * y[4];
    const V p10 = x[1] * y[0];
    const V p11 = x[1] * y[1];
    const V p12 = x[1] * y[2];
    const V p13 = x[1] * y[3];
    const V p14 = x[1] * y[4];
    const V p20 = x[2] * y[0];
    const V p21 = x[2] * y[1];
    const V p22 = x[2] * y[2];
    const V p23 = x[2] * y[3];
    const V p24 = x[2] * y[4];
    const V p30 = x[3] * y[0];
    const V p31 = x[3] * y[1];
    const V p32 = x[3] * y[2];
    const V p33 = x[3] * y[3];
    const V p34 = x[3] * y[4];
    const V p40 = x[4] * y[0];
    const V p41 = x[4] * y[1];
    const V p42 = x[4] * y[2];
    const V p43 = x[4] * y[3];
    const V p44 = x[4] * y[4];

    out[0] = p00 + p11 + p22 + p33;
    out[1] = p01 + p10 + p12 + p21 + p23 + p32;
    out[2] = p02 + p11 + p13 + p20 + p22 + p31;
    out[3] = p03 + p12 + p21 + p30;
    const V wp24 = 3*p24;
    const V wp33 = 3*p33;
    const V wp34 = 4*p34;
    const V wp42 = 3*p42;
    const V wp43 = 4*p43;
    const V wp44 = 4*p44;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p04 + p13, p14, 2) + p22, p23, 2) + wp24 + p31, p32, 2) + wp33 + wp34 + p40, p41, 2) + wp42 + wp43 + p44 + wp44;
