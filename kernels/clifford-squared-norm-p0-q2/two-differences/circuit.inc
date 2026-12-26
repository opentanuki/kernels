/* Generated from circuit C000765,
 * clifford-squared-norm-two-differences-p0-q2.txt by tools/circuit_body.py:
 * 2 products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V u0 = x[0] + x[1];
    const V v0 = x[0] - x[1];

    const V p0 = u0 * v0;

    const V u1 = x[3] + x[2];
    const V v1 = x[3] - x[2];

    const V p1 = u1 * v1;

    out[0] = p0 + p1;
