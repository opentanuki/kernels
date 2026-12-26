/* Generated from circuit C001470,
 * clifford-squared-norm-unit-odd-squares-p0-q3.txt by tools/circuit_body.py:
 * 4 products and 4 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V w1 = x[1] * x[1];
    const V w2 = x[2] * x[2];
    const V w4 = x[4] * x[4];
    const V w7 = x[7] * x[7];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_SPLAT(1), w1, -2), w2, -2), w4, -2), w7, -2);
