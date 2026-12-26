/* Generated from circuit C001329,
 * truncated-polynomial-squaring-mixed-sum-8-n5.txt by tools/circuit_body.py:
 * 8 products and 7 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    const V s = x[0] + x[1];
    const V t = x[2] + x[3];

    out[0] = x[0] * x[0];
    const V p01 = x[0] * x[1];
    const V p02 = x[0] * x[2];
    const V p04 = x[0] * x[4];
    const V p11 = x[1] * x[1];
    const V p13 = x[1] * x[3];
    const V p22 = x[2] * x[2];
    const V w = s * t;

    out[1] = 2*p01;
    out[2] = OT_FMA(p11, p02, 2);
    out[3] = OT_FMA(OT_FMA(2*w, p02, -2), p13, -2);
    out[4] = OT_FMA(2*p04, p13, 2) + p22;
