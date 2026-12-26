/* Generated from circuit C001384,
 * clifford-squared-norm-unit-vector-squares-p0-q2.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[1];
    const V p1 = x[2] * x[2];

    out[0] = OT_FMA(OT_FMA(OT_SPLAT(1), p0, -2), p1, -2);
