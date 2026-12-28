/* Generated from circuit C005934,
 * null-filiform-leibniz-commutator-input-zero-n4.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V zero = x[3] - x[3];

    const V p1 = x[1] * y[0];
    const V q1 = x[0] * y[1];

    out[2] = p1 - q1;

    const V p2 = x[2] * y[0];
    const V q2 = x[0] * y[2];

    out[3] = p2 - q2;
    out[0] = zero;
    out[1] = zero;
