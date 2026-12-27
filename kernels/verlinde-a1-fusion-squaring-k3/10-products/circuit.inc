/* Generated from circuit C002797,
 * verlinde-a1-fusion-squaring-10-products-k3.txt by tools/circuit_body.py:
 * 10 products and 9 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p01 = x[0] * x[1];
    const V p02 = x[0] * x[2];
    const V p03 = x[0] * x[3];
    const V p11 = x[1] * x[1];
    const V p12 = x[1] * x[2];
    const V p13 = x[1] * x[3];
    const V p22 = x[2] * x[2];
    const V p23 = x[2] * x[3];
    const V p33 = x[3] * x[3];

    out[0] = p00 + p11 + p22 + p33;
    out[1] = OT_FMA(OT_FMA(2*p01, p12, 2), p23, 2);
    out[2] = OT_FMA(OT_FMA(p11, p02, 2), p13, 2) + p22;
    out[3] = OT_FMA(2*p03, p12, 2);
